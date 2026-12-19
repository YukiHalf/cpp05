#include "PresidentialPardonForm.hpp"
#include "AForm.hpp"

PresidentialPardonForm::PresidentialPardonForm()
    : AForm("PresiDefault", 25, 5), m_target("PresiDefault") {};

PresidentialPardonForm::PresidentialPardonForm(const std::string &name)
    : AForm(name, 25, 5), m_target(name) {};

PresidentialPardonForm::PresidentialPardonForm(
    const PresidentialPardonForm &other)
    : AForm(other), m_target(other.m_target) {};

PresidentialPardonForm &
PresidentialPardonForm::operator=(const PresidentialPardonForm &other) {
  AForm::operator=(other);
  m_target = other.m_target;
  return *this;
}

PresidentialPardonForm::~PresidentialPardonForm() {
  std::cout << "Presidetial out\n";
};

void PresidentialPardonForm::performeAction() const {
  std::cout << m_target << " has been pardoned by Zaphod Beeblebrox.\n";
};
