#include "AForm.hpp"

AForm::AForm(std::string name, int requireGradeForSign, int requireGradeForExec) 
: _name(name), _isSigned(false), _requireGradeForSign(requireGradeForSign), _requireGradeForExec(requireGradeForExec) 
{
    if (_requireGradeForSign < kHighestGrade || _requireGradeForExec < kHighestGrade)
        throw GradeTooHighException();
    if (_requireGradeForSign > kLowestGrade || _requireGradeForExec > kLowestGrade)
        throw GradeTooLowException();
}

AForm::~AForm(){}

AForm::AForm(const AForm& source) 
: _name(source._name),  _isSigned(source._isSigned), _requireGradeForSign(source._requireGradeForSign), _requireGradeForExec(source._requireGradeForExec) {}

AForm& AForm::operator=(const AForm& source) {
    if (this == &source)
        return *this;
    this->_isSigned = source._isSigned;
    return *this;
}

const char* AForm::GradeTooHighException::what() const throw() {
    return "Grade is too high";
}

const char* AForm::GradeTooLowException::what() const throw() {
    return "Grade is too low";
}

const char* AForm::NotSignedException::what() const throw() {
    return "Form is not signed!";
}

std::string AForm::getName() const {
    return _name;
}

bool AForm::getIsSigned() const {
    return _isSigned;
}

int AForm::getRequireGradeForSign() const {
    return _requireGradeForSign;
}

int AForm::getRequireGradeForExec() const {
    return _requireGradeForExec;
}

void AForm::beSigned(const Bureaucrat& bureaucrat) {
    if (bureaucrat.getGrade() <= _requireGradeForSign)
        _isSigned = true;
    else
        throw GradeTooLowException();
}

std::ostream& operator<<(std::ostream& os, const AForm& source)
{
    os << "AForm Name: " << source.getName() << ", isSigned: " << source.getIsSigned() 
    << ", Grade to sign: " << source.getRequireGradeForSign() << ", Grade to exec: " << source.getRequireGradeForExec();
    return os;
}