#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

#include <iostream>

int main()
{
    std::cout << "==============================" << std::endl;
    std::cout << " Intern tests" << std::endl;
    std::cout << "==============================" << std::endl;

    // Shrubbery: success case
    try
    {
        Intern someRandomIntern;
        AForm* srf;
        srf = someRandomIntern.makeForm("shrubbery creation", "home");
        std::cout << *srf << std::endl;
        AForm* rrf;
        rrf = someRandomIntern.makeForm("robotomy request", "roboto");
        std::cout << *rrf << std::endl;
        AForm* ppf;
        ppf = someRandomIntern.makeForm("presidential pardon", "president");
        std::cout << *ppf << std::endl;
        AForm* failedf;
        failedf = someRandomIntern.makeForm("do something", "president");
        if (failedf != NULL)
            std::cout << *failedf << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}