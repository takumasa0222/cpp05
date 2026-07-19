#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
private: 
    const std::string _name;
    bool _isSigned;
    const int _requireGradeForSign;
    int _requireGradeForExec;
    static const int kHighestGrade = 1;
    static const int kLowestGrade = 150;
public:
    Form(std::string name, int requireGradeForSign, int requireGradeForExec);
    ~Form();
    Form(const Form& source);
    Form& operator=(const Form& source);
    class GradeTooHighException : public std::exception {
    public:
        const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
    public:
        const char* what() const throw();
    };
    std::string getName() const;
    bool getIsSigned() const;
    int getRequireGradeForSign() const;
    int getRequireGradeForExec() const;
    void beSigned(const Bureaucrat& bureaucrat);
};

std::ostream& operator<<(std::ostream& os, const Form& source);

#endif