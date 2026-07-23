#ifndef PRESIDENTIAL_PARDON_FORM_HPP
# define PRESIDENTIAL_PARDON_FORM_HPP

#include "AForm.hpp"

class PresidentialPardonForm : public AForm {
public:
    PresidentialPardonForm(std::string target);
    virtual ~PresidentialPardonForm();
    PresidentialPardonForm(const PresidentialPardonForm& source);
    PresidentialPardonForm& operator=(const PresidentialPardonForm& source);
    virtual void execute(Bureaucrat const & executor) const;
private: 
    std::string _target;
};


#endif