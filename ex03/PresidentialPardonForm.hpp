#pragma once
#include "AForm.hpp"
#include <string>

class PresidentialPardonForm : public AForm {
private:
  std::string m_target;

public:
  PresidentialPardonForm();
  PresidentialPardonForm(const std::string &name);
  PresidentialPardonForm(const PresidentialPardonForm &other);
  PresidentialPardonForm &operator=(const PresidentialPardonForm &other);
  ~PresidentialPardonForm();

  void performeAction() const override;
};
