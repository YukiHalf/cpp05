#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(){
	std::cout<< "---------Constructors excepetions-------------" << std::endl;
	try 
	{
		Bureaucrat("Marc",155);
	}
	catch(const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	try 
	{
		Bureaucrat("Polo",-3);
	}
	catch(const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	try 
	{
		 Bureaucrat Bland("Bland",43);
	}
	catch(const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	std::cout << "-------------Increment/Decremetn---------------" << std::endl;
	Bureaucrat One("One",1);
	std::cout << One;
	try
	{
		One.increment();
	}catch(const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	std::cout << One;
	Bureaucrat Fine("Fine",33);
	std::cout << Fine;
	try
	{
		Fine.increment();
	}catch(const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	std::cout << Fine;
	Fine.getGrade();
		try
	{
		Fine.decrement();
	}catch(const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	std::cout << Fine;

	std::cout << " TEST " << Fine.getGrade() << " " << Fine.getName() << std::endl;

	try
	{
		Form test("High",-5,-5);
	}catch(const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	std::cout << "---------------SIGNING TEST----------------------\n";
	Form work("Basic",5,5);
	Bureaucrat bob("Bob",7);
	Bureaucrat boss("Boss",1);
	std::cout << work;
	std::cout << bob;
	bob.signForm(work);
	boss.signForm(work);
	std::cout << work;
	return 0;
}