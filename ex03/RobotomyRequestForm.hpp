#pragma once
#include "AForm.hpp"
#include <exception>
#include <stdlib.h>
class RobotomyRequestForm : public AForm {
private:
  std::string m_target;

public:
  RobotomyRequestForm();
  RobotomyRequestForm(const std::string &name);
  RobotomyRequestForm(const RobotomyRequestForm &other);
  RobotomyRequestForm &operator=(const RobotomyRequestForm &other);

  ~RobotomyRequestForm();
  void performeAction() const override;

  class RobotizationFailed : public std::exception {
  public:
    virtual const char *what() const throw();
  };
};
