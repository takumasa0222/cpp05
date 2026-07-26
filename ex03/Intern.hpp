#ifndef INTERN_HPP
# define INTERN_HPP
#include "AForm.hpp"

class Intern {
public :
    Intern();
    Intern(const Intern& source);
    Intern& operator=(const Intern& source);
    ~Intern();
    AForm* makeForm(std::string formName, std::string target);
private :
    AForm* makeShrubberyCreationForm(std::string target) const;
    AForm* makeRobotomyRequestForm(std::string target) const;
    AForm* makePresidentialPardonForm(std::string target) const;

};

#endif