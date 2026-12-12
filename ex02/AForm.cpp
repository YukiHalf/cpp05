#include "AForm.hpp"

Form::Form()
    : m_name("default"), m_isSigned(false), m_reqSign(150), m_reqExec(150) {}

Form::~Form() {}

Form::Form(Form const &other)
    : m_name(other.m_name), m_isSigned(other.m_isSigned),
      m_reqSign(other.m_reqSign), m_reqExec(other.m_reqExec) {}

Form &Form::operator=(Form const &other) {
  m_isSigned = other.m_isSigned;
  return *this;
}

Form::Form(const std::string &name, const int reqSign, const int reqExec)
    : m_name(name), m_isSigned(false), m_reqSign(reqSign), m_reqExec(reqExec) {
  if (reqSign < 1 || reqExec < 1)
    throw GradeTooHighException();
  else if (reqSign > 150 || reqExec > 150)
    throw GradeTooLowException();
}

const std::string &Form::getName() const { return m_name; }
const bool &Form::getIsSigned() const { return m_isSigned; }
int Form::getReqSign() const { return m_reqSign; }
int Form::getReqExec() const { return m_reqSign; }

void Form::beSigned(const Bureaucrat &other) {
  if (other.getGrade() <= m_reqSign)
    m_isSigned = true;
  else
    throw GradeTooLowException();
}

const char *Form::GradeTooHighException::what() const throw() {
  return ("Grade too high.");
}
const char *Form::GradeTooLowException::what() const throw() {
  return ("Grade too low.");
}

std::ostream &operator<<(std::ostream &os, const Form &other) {
  os << other.getName() << ", form sign: " << other.getReqSign()
     << " & exec: " << other.getReqExec() << "\nSigned: " << other.getIsSigned()
     << std::endl;
  return os;
}
