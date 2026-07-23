#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP
#include <string>
#include <iostream>
#include <exception>
#include "AForm.hpp"

class AForm;

class Bureaucrat
{
private:
    const std::string name;
    int grade;
    void setGrade(int grade);
    static const int kHighestGrade = 1;
    static const int kLowestGrade = 150;
public:
    Bureaucrat(std::string name, int grade);
    Bureaucrat(const Bureaucrat& source);
    Bureaucrat& operator=(const Bureaucrat& source);
    ~Bureaucrat();
    const std::string getName() const;
    int getGrade() const;
    void incrementGrade();
    void decrementGrade();
    void signForm(AForm& form) const;
    void executeForm(AForm const & form) const;
    class GradeTooHighException : public std::exception {
    public:
        const char* what() const throw();
    };

    class GradeTooLowException : public std::exception {
    public:
        const char* what() const throw();
    };

};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& source);

#endif