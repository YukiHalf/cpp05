#include "Bureaucrat.hpp"
#include <exception>

const std::string &Bureaucrat::getName() const { return m_name; }

const int &Bureaucrat::getGrade() const { return m_grade; }

Bureaucrat::Bureaucrat() : m_name("default"), m_grade(150) {
  std::cout << "Default constructor called\n";
}

Bureaucrat::~Bureaucrat() {}

Bureaucrat::Bureaucrat(const std::string name, int grade) : m_name(name) {
  if (grade < 1)
    throw GradeTooHighException();
  else if (grade > 150)
    throw GradeTooLowException();
  else
    m_grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other)
    : m_name(other.m_name), m_grade(other.m_grade) {}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other) {
  if (this != &other)
    m_grade = other.m_grade;
  return *this;
}

void Bureaucrat::increment() {
  if (m_grade - 1 < 1)
    throw GradeTooHighException();
  else
    m_grade--;
}
void Bureaucrat::decrement() {
  if (m_grade + 1 > 150)
    throw GradeTooLowException();
  else
    m_grade++;
}

void Bureaucrat::signForm(AForm &other) {
  try {
    other.beSigned(*this);
  } catch (const std::exception &e) {
    std::cout << m_name << " couldn't sign " << other.getName() << " because "
              << e.what() << std::endl;
    return;
  }
  std::cout << m_name << " signed " << other.getName() << std::endl;
}

const char *Bureaucrat::GradeTooHighException::what() const throw() {
  return ("Grade too high.");
}
const char *Bureaucrat::GradeTooLowException::what() const throw() {
  return ("Grade too low.");
}

std::ostream &operator<<(std::ostream &os, Bureaucrat const &other) {
  os << other.getName() << ", bureaucrat grade " << other.getGrade()
     << std::endl;
  return os;
}

void Bureaucrat::executeForm(const AForm &form) const {
  try {
    form.execute(*this);
  } catch (std::exception &e) {
    std::cout << m_name << " couldn't execute " << form.getName() << " because "
              << e.what() << std::endl;
    return;
  }
  std::cout << m_name << " executed " << form.getName() << std::endl;
}
