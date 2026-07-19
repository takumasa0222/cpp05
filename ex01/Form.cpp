#include "Form.hpp"

Form::Form(std::string name, int requireGradeForSign, int requireGradeForExec) 
: _name(name), _isSigned(false), _requireGradeForSign(requireGradeForSign), _requireGradeForExec(requireGradeForExec) 
{
    if (_requireGradeForSign < kHighestGrade || _requireGradeForExec < kHighestGrade)
        throw GradeTooHighException();
    if (_requireGradeForSign > kLowestGrade || _requireGradeForExec > kLowestGrade)
        throw GradeTooLowException();
}

Form::~Form(){}

Form::Form(const Form& source) 
: _name(source._name),  _isSigned(source._isSigned), _requireGradeForSign(source._requireGradeForSign), _requireGradeForExec(source._requireGradeForExec) {}

Form& Form::operator=(const Form& source) {
    if (this == &source)
        return *this;
    this->_isSigned = source._isSigned;
    return *this;
}

const char* Form::GradeTooHighException::what() const throw() {
    return "Grade is too high";
}

const char* Form::GradeTooLowException::what() const throw() {
    return "Grade is too low";
}

std::string Form::getName() const {
    return _name;
}

bool Form::getIsSigned() const {
    return _isSigned;
}

int Form::getRequireGradeForSign() const {
    return _requireGradeForSign;
}

int Form::getRequireGradeForExec() const {
    return _requireGradeForExec;
}

void Form::beSigned(const Bureaucrat& bureaucrat) {
    if (bureaucrat.getGrade() <= _requireGradeForSign)
        _isSigned = true;
    else
        throw GradeTooLowException();
}

std::ostream& operator<<(std::ostream& os, const Form& source)
{
    os << "Form Name: " << source.getName() << ", isSigned: " << source.getIsSigned() 
    << ", Grade to sign: " << source.getRequireGradeForSign() << ", Grade to exec: " << source.getRequireGradeForExec();
    return os;
}