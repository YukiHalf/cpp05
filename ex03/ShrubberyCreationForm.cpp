#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <fstream>

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm()
    : AForm("ShrubDefault", 145, 137), m_target("Default") {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &name)
    : AForm(name, 145, 137), m_target(name) {}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &other)
    : AForm(other), m_target(other.m_target) {}
ShrubberyCreationForm &
ShrubberyCreationForm::operator=(ShrubberyCreationForm const &other) {
  AForm::operator=(other);
  m_target = other.m_target;
  return *this;
}

void ShrubberyCreationForm::performeAction() const {
  std::ofstream outFile(m_target + "_shrubbery");
  if (outFile) {
    outFile << "    /\\    \n";
    outFile << "   /  \\   \n";
    outFile << "  /    \\  \n";
    outFile << " /      \\ \n";
    outFile << "/________\\\n";
    outFile << "    ||    \n";
    outFile << "    ||    \n";
    outFile << "    ||    \n";

    outFile.close();
  } else {
    throw SchrubberyFailed();
  }
  outFile.close();
}

const char *ShrubberyCreationForm::SchrubberyFailed::what() const throw() {
  return ("File couldn't be open.");
};
