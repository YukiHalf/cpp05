#include "RobotomyRequestForm.hpp"
#include "AForm.hpp"
#include <string>

RobotomyRequestForm::RobotomyRequestForm()
    : AForm("RoboDefault", 72, 45), m_target("RoboDefault") {};

RobotomyRequestForm::RobotomyRequestForm(const std::string &name)
    : AForm(name, 72, 45), m_target(name) {};

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other)
    : AForm(other), m_target(other.m_target) {};

RobotomyRequestForm &
RobotomyRequestForm::operator=(const RobotomyRequestForm &other) {
  AForm::operator=(other);
  m_target = other.m_target;
  return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() { std::cout << "Robo out\n"; };
void RobotomyRequestForm::performeAction() const {
  int randomNumb;

  randomNumb = rand() % 2;

  if (randomNumb == 0)
    std::cout << "Bzzrrzr brzzrrrr brzrr. " << getName()
              << " has been robotomized successfully!" << std::endl;
  else
    throw RobotizationFailed();
}

const char *RobotomyRequestForm::RobotizationFailed::what() const throw() {
  return ("Robotomy Failed");
};
