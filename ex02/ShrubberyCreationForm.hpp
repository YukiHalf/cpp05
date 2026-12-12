#pragma once
#include "AForm.hpp"

class ShrubberyCreationForm : public Form {
public:
  ShrubberyCreationForm();
  ShrubberyCreationForm(const std::string &name);
  ShrubberyCreationForm(ShrubberyCreationForm const &other);
  ShrubberyCreationForm &operator=(ShrubberyCreationForm const &other);

  ~ShrubberyCreationForm();
  void beSigned(const Bureaucrat &other) override;
};
