#include "Intern.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern() {};
Intern::~Intern() {};
Intern::Intern(const Intern &other) { (void)other; }
Intern &Intern::operator=(const Intern &other) {
  (void)other;
  return *this;
}

AForm *Intern::makeForm(const std::string &name, const std::string &target) {
  const std::string formNames[] = {"robotomy request", "shrubbery creation",
                                   "presidential pardon"};
  int i;
  for (i = 0; i < 3; i++) {
    if (formNames[i] == name)
      break;
  }
  switch (i) {
  case 0:
    std::cout << "Intern creates " << target << std::endl;
    return (new RobotomyRequestForm(target));
  case 1:
    std::cout << "Intern creates " << target << std::endl;
    return (new ShrubberyCreationForm(target));
  case 2:
    std::cout << "Intern creates " << target << std::endl;
    return (new PresidentialPardonForm(target));
  default:
    std::cout << "Form doesn't exist";
    return NULL;
  }
};
