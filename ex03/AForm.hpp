#pragma once
#include "Bureaucrat.hpp"
#include <exception>
#include <ostream>
#include <string>

class Bureaucrat;

class AForm {
private:
  std::string const m_name;
  bool m_isSigned;
  int const m_reqSign;
  int const m_reqExec;
  virtual void performeAction() const = 0;

public:
  AForm();
  ~AForm();
  AForm(const std::string &name, const int reqSign, const int reqExec);
  AForm(AForm const &other);
  AForm &operator=(AForm const &other);

  const std::string &getName() const;
  const bool &getIsSigned() const;
  int getReqSign() const;
  int getReqExec() const;

  void beSigned(const Bureaucrat &other);
  void execute(Bureaucrat const &executor) const;
  class GradeTooHighException : public std::exception {
  public:
    virtual const char *what() const throw();
  };
  class GradeTooLowException : public std::exception {
  public:
    virtual const char *what() const throw();
  };
  class DocumentUnsigned : public std::exception {
    virtual const char *what() const throw();
  };
};

std::ostream &operator<<(std::ostream &os, AForm const &other);
