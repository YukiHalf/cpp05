#include "AForm.hpp"

AForm::AForm()
    : m_name("default"), m_isSigned(false), m_reqSign(150), m_reqExec(150) {}

AForm::~AForm() {}

AForm::AForm(AForm const &other)
    : m_name(other.m_name), m_isSigned(other.m_isSigned),
      m_reqSign(other.m_reqSign), m_reqExec(other.m_reqExec) {}

AForm &AForm::operator=(AForm const &other) {
  m_isSigned = other.m_isSigned;
  return *this;
}

AForm::AForm(const std::string &name, const int reqSign, const int reqExec)
    : m_name(name), m_isSigned(false), m_reqSign(reqSign), m_reqExec(reqExec) {
  if (reqSign < 1 || reqExec < 1)
    throw GradeTooHighException();
  else if (reqSign > 150 || reqExec > 150)
    throw GradeTooLowException();
}

const std::string &AForm::getName() const { return m_name; }
const bool &AForm::getIsSigned() const { return m_isSigned; }
int AForm::getReqSign() const { return m_reqSign; }
int AForm::getReqExec() const { return m_reqExec; }

void AForm::beSigned(const Bureaucrat &other) {
  if (other.getGrade() <= m_reqSign)
    m_isSigned = true;
  else
    throw GradeTooLowException();
}

const char *AForm::GradeTooHighException::what() const throw() {
  return ("Grade too high.");
}
const char *AForm::GradeTooLowException::what() const throw() {
  return ("Grade too low.");
}
const char *AForm::DocumentUnsigned::what() const throw() {
  return ("Document needs to be signed first.");
}

std::ostream &operator<<(std::ostream &os, const AForm &other) {
  os << other.getName() << ", form sign: " << other.getReqSign()
     << " & exec: " << other.getReqExec()
     << "\n -Signed: " << other.getIsSigned() << std::endl;
  return os;
}

void AForm::execute(const Bureaucrat &executor) const {
  if (executor.getGrade() <= m_reqExec && m_isSigned == 1)
    performeAction();
  else if (m_isSigned == 0)
    throw DocumentUnsigned();
  else
    throw GradeTooLowException();
}
