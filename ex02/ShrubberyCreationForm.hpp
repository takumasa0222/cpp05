#ifndef SHRUBBERY_CREATION_FORM
# define SHRUBBERY_CREATION_FORM

#include "AForm.hpp"
#include <fstream>

class ShrubberyCreationForm : public AForm {
public:
    ShrubberyCreationForm(std::string target);
    virtual ~ShrubberyCreationForm();
    ShrubberyCreationForm(const ShrubberyCreationForm& source);
    ShrubberyCreationForm& operator=(const ShrubberyCreationForm& source);
    virtual void execute(Bureaucrat const & executor) const;
private: 
    std::string _target;
};


#endif