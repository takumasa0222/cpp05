#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern(){};

Intern::Intern(const Intern& source){
    (void)source;
};

Intern& Intern::operator=(const Intern& source){
    (void)source;
    return *this;
};

Intern::~Intern(){};
AForm* Intern::makeShrubberyCreationForm(std::string target) const
{
    return new ShrubberyCreationForm(target);
}

AForm* Intern::makeRobotomyRequestForm(std::string target) const
{
    return new RobotomyRequestForm(target);
}

AForm* Intern::makePresidentialPardonForm(std::string target) const
{
    return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(std::string formName, std::string target)
{
    std::string names[3] = {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };

    AForm* (Intern::*functions[3])(std::string) const = {
        &Intern::makeShrubberyCreationForm,
        &Intern::makeRobotomyRequestForm,
        &Intern::makePresidentialPardonForm
    };

    for (int i = 0; i < 3; i++)
    {
        if (formName == names[i])
        {
            std::cout << "Intern creates " << formName << std::endl;
            return (this->*functions[i])(target);
        }
    }
    std::cout << "Form name not recognized." << std::endl;
    return NULL;
}