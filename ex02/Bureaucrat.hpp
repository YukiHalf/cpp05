#pragma once
#include "AForm.hpp"
#include <exception>
#include <iostream>
#include <string>

class Form;

class Bureaucrat {
private:
  std::string m_name;
  int m_grade;

public:
  Bureaucrat();
  ~Bureaucrat();
  Bureaucrat(const std::string name, int grade);
  Bureaucrat(const Bureaucrat &other);
  Bureaucrat &operator=(const Bureaucrat &other);

  const std::string &getName() const;
  const int &getGrade() const;

  void increment();
  void decrement();

  void signForm(Form &other);

  class GradeTooHighException : public std::exception {
  public:
    virtual const char *what() const throw();
  };
  class GradeTooLowException : public std::exception {
  public:
    virtual const char *what() const throw();
  };
};

std::ostream &operator<<(std::ostream &os, Bureaucrat const &other);
