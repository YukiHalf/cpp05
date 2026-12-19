#pragma once
#pragma once
#include "AForm.hpp"
#include <exception>

class ShrubberyCreationForm : public AForm {
private:
  std::string m_target;

public:
  ShrubberyCreationForm();
  ShrubberyCreationForm(const std::string &name);
  ShrubberyCreationForm(ShrubberyCreationForm const &other);
  ShrubberyCreationForm &operator=(ShrubberyCreationForm const &other);

  ~ShrubberyCreationForm();
  void performeAction() const override;

  class SchrubberyFailed : std::exception {
  public:
    virtual const char *what() const throw();
  };
};
