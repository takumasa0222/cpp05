#include "AForm.hpp"
#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm", 72,45),
_target(target) 
{
    std::cout << "RobotomyRequestForm constructor called" << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm(){}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &source) :AForm(source), _target(source._target) {}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& source) {
    if (this == &source) 
        return *this;
    _target = source._target;
    return *this;
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	if (!getIsSigned())
		throw AForm::NotSignedException();
	if (executor.getGrade() > getRequireGradeForExec())
		throw AForm::GradeTooLowException();
	std::cout << "* Drrrrrrrr... drilling noises *" << std::endl;
    if (std::rand() % 2)
    std::cout << _target << " has been robotomized successfully." << std::endl;
    else
    std::cout << _target << "'s robotomy failed." << std::endl;
}