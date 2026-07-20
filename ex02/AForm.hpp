#ifndef AFORM_HPP
#define AFORM_HPP

#include <string>
#include <iostream>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
private: 
    const std::string _name;
    bool _isSigned;
    const int _requireGradeForSign;
    int _requireGradeForExec;
    static const int kHighestGrade = 1;
    static const int kLowestGrade = 150;
public:
    AForm(std::string name, int requireGradeForSign, int requireGradeForExec);
    virtual ~AForm();
    AForm(const AForm& source);
    AForm& operator=(const AForm& source);
    class GradeTooHighException : public std::exception {
    public:
        const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
    public:
        const char* what() const throw();
    };
    class NotSignedException : public std::exception {
        const char* what() const throw();
    };
    std::string getName() const;
    bool getIsSigned() const;
    int getRequireGradeForSign() const;
    int getRequireGradeForExec() const;
    void beSigned(const Bureaucrat& bureaucrat);
    virtual void execute(Bureaucrat const & executor) const = 0;
};

std::ostream& operator<<(std::ostream& os, const AForm& source);

#endif