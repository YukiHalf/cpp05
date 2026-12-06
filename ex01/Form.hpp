#pragma once
#include <string>
#include <exception>
#include "Bureaucrat.hpp"
#include <ostream>

class Bureaucrat;

class Form {
private:
	std::string const m_name;
	bool m_isSigned;
	int const m_reqSign;
	int const m_reqExec;
public:
	Form();
	~Form();
	Form(const std::string& name, const int reqSign, const int reqExec);
	Form(Form const& other);
	Form  &operator=(Form const& other);

	const std::string& getName() const;
	const bool& getIsSigned() const;
	 int getReqSign() const;
	 int getReqExec() const;

	void beSigned(const Bureaucrat& other);

	class GradeTooHighException : public std::exception {
		public:
			virtual const char *what() const throw();
	};
	class GradeTooLowException : public std::exception {
		public:
			virtual const char *what() const throw();
	};
};


std::ostream &operator<<(std::ostream &os , Form const &other);
