#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <exception>
#include <iostream>

static void tryGrade(const char *name, int grade) {
  std::cout << name << " (grade " << grade << "): ";
  try {
    Bureaucrat bureaucrat(name, grade);
    std::cout << "accepted\n";
  } catch (const std::exception &e) {
    std::cout << e.what() << '\n';
  }
}

static void showGradeChanges() {
  Bureaucrat one("One", 1);
  std::cout << "Promoting " << one;
  try {
    one.increment();
  } catch (const std::exception &e) {
    std::cout << e.what() << '\n';
  }
  std::cout << "After attempt: " << one;

  Bureaucrat fine("Fine", 33);
  std::cout << "Starting grade: " << fine;
  fine.increment();
  std::cout << "After promotion: " << fine;
  fine.decrement();
  std::cout << "After demotion: " << fine;
}

static void showForm(AForm &form, Bureaucrat &signer,
                     const Bureaucrat &executor) {
  std::cout << "\nBefore: " << form;
  signer.signForm(form);
  executor.executeForm(form);
  std::cout << "After:  " << form;
}

int main() {
  std::cout << "== Constructor grade checks ==\n";
  tryGrade("Marc", 155);
  tryGrade("Polo", -3);
  tryGrade("Bland", 43);

  std::cout << "\n== Grade changes ==\n";
  showGradeChanges();

  Bureaucrat bob("Bob", 25);
  Bureaucrat boss("Boss", 1);

  ShrubberyCreationForm shrubbery("Schrub");
  RobotomyRequestForm robotomy("Robot");
  PresidentialPardonForm pardon("Preside");

  std::cout << "\n== Unsigned execution must fail ==\n";
  boss.executeForm(pardon);

  std::cout << "\n== Sign each form, then execute it ==\n";
  std::cout << "Signer: " << bob << "Executor: " << boss;
  showForm(shrubbery, bob, boss);
  showForm(robotomy, bob, boss);
  showForm(pardon, bob, boss);

  Intern jeff;
  AForm *rrf;

  rrf = jeff.makeForm("robotomy request", "Bender");
  std::cout << *rrf;
  return 0;
}
