#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
    : Form("ShrubDefault", 145, 137) {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &name)
    : Form(name, 145, 137) {}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &other)
    : Form(other) {}
ShrubberyCreationForm &
ShrubberyCreationForm::operator=(ShrubberyCreationForm const &other) {
  Form::operator=(other);
  return *this;
}
