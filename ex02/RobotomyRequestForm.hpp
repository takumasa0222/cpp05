#ifndef ROBOTOMY_REQUEST_FORM_HPP
# define ROBOTOMY_REQUEST_FORM_HPP

#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

class RobotomyRequestForm : public AForm {
public:
    RobotomyRequestForm(std::string target);
    virtual ~RobotomyRequestForm();
    RobotomyRequestForm(const RobotomyRequestForm& source);
    RobotomyRequestForm& operator=(const RobotomyRequestForm& source);
    virtual void execute(Bureaucrat const & executor) const;
private: 
    std::string _target;
};


#endif