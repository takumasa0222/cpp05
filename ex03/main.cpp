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
        rrf = someRandomIntern.makeForm("robotomy requet", "roboto");
        std::cout << *rrf << std::endl;
        AForm* ppf;
        ppf = someRandomIntern.makeForm("presidential pardon", "president");
        std::cout << *ppf << std::endl;
        AForm* failedf;
        failedf = someRandomIntern.makeForm("do something", "president");
        std::cout << *failedf << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    // Shrubbery: execute grade too low
    try
    {
        std::cout << "\n[NG] Shrubbery execute grade too low" << std::endl;
        ShrubberyCreationForm shrubberyForm("ShrubberyForm_TooLow");

        std::cout << shrubberyForm << std::endl;
        std::cout << tsb << std::endl;
        tsb.signForm(shrubberyForm);     // grade 138 can sign if sign grade is 145
        tsb.executeForm(shrubberyForm);  // grade 138 cannot execute if exec grade is 137
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    // Shrubbery: execute without signing
    try
    {
        std::cout << "\n[NG] Shrubbery execute without signing" << std::endl;
        ShrubberyCreationForm shrubberyForm("ShrubberyForm_NotSigned");

        std::cout << shrubberyForm << std::endl;
        std::cout << tsc << std::endl;
        tsc.executeForm(shrubberyForm);
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n==============================" << std::endl;
    std::cout << " RobotomyRequestForm tests" << std::endl;
    std::cout << "==============================" << std::endl;

    // Robotomy: success case
    try
    {
        std::cout << "\n[OK] Robotomy sign and execute" << std::endl;
        RobotomyRequestForm robotoForm("RobotomyForm_OK");

        std::cout << robotoForm << std::endl;
        std::cout << tra << std::endl;
        tra.signForm(robotoForm);
        tra.executeForm(robotoForm);
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    // Robotomy: execute grade too low
    try
    {
        std::cout << "\n[NG] Robotomy execute grade too low" << std::endl;
        RobotomyRequestForm robotoForm("RobotomyForm_TooLow");

        std::cout << robotoForm << std::endl;
        std::cout << trb << std::endl;
        trb.signForm(robotoForm);     // grade 46 can sign if sign grade is 72
        trb.executeForm(robotoForm);  // grade 46 cannot execute if exec grade is 45
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    // Robotomy: execute without signing
    try
    {
        std::cout << "\n[NG] Robotomy execute without signing" << std::endl;
        RobotomyRequestForm robotoForm("RobotomyForm_NotSigned");

        std::cout << robotoForm << std::endl;
        std::cout << trc << std::endl;
        trc.executeForm(robotoForm);
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n==============================" << std::endl;
    std::cout << " PresidentialPardonForm tests" << std::endl;
    std::cout << "==============================" << std::endl;

    // Presidential: success case
    try
    {
        std::cout << "\n[OK] Presidential sign and execute" << std::endl;
        PresidentialPardonForm presidentialForm("PresidentialForm_OK");

        std::cout << presidentialForm << std::endl;
        std::cout << tpa << std::endl;
        tpa.signForm(presidentialForm);
        tpa.executeForm(presidentialForm);
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    // Presidential: execute grade too low
    try
    {
        std::cout << "\n[NG] Presidential execute grade too low" << std::endl;
        PresidentialPardonForm presidentialForm("PresidentialForm_TooLow");

        std::cout << presidentialForm << std::endl;
        std::cout << tpb << std::endl;
        tpb.signForm(presidentialForm);     // grade 6 can sign if sign grade is 25
        tpb.executeForm(presidentialForm);  // grade 6 cannot execute if exec grade is 5
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    // Presidential: execute without signing
    try
    {
        std::cout << "\n[NG] Presidential execute without signing" << std::endl;
        PresidentialPardonForm presidentialForm("PresidentialForm_NotSigned");

        std::cout << presidentialForm << std::endl;
        std::cout << tpc << std::endl;
        tpc.executeForm(presidentialForm);
    }
    catch (const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}