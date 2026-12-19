#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"

int main() {
  std::cout << "---------Constructors excepetions-------------" << std::endl;
  try {
    Bureaucrat("Marc", 155);
  } catch (const std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  try {
    Bureaucrat("Polo", -3);
  } catch (const std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  try {
    Bureaucrat Bland("Bland", 43);
  } catch (const std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << "-------------Increment/Decremetn---------------" << std::endl;
  Bureaucrat One("One", 1);
  std::cout << One;
  try {
    One.increment();
  } catch (const std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << One;
  Bureaucrat Fine("Fine", 33);
  std::cout << Fine;
  try {
    Fine.increment();
  } catch (const std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << Fine;
  Fine.getGrade();
  try {
    Fine.decrement();
  } catch (const std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << Fine;

  std::cout << " TEST " << Fine.getGrade() << " " << Fine.getName()
            << std::endl;

  try {
    ShrubberyCreationForm test("High");
  } catch (const std::exception &e) {
    std::cout << e.what() << std::endl;
  }
  std::cout << "---------------SIGNING TEST----------------------\n";
  ShrubberyCreationForm work("Basic");
  Bureaucrat bob("Bob", 149);
  Bureaucrat boss("Boss", 1);
  std::cout << work;
  std::cout << bob;
  bob.signForm(work);
  boss.executeForm(work);
  std::cout << work;

  return 0;
}
