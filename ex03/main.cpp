#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(std::time(NULL));

    Bureaucrat tsa("TestShrubberyA", 137);
    Bureaucrat tsb("TestShrubberyB", 138);
    Bureaucrat tsc("TestShrubberyC", 136);

    Bureaucrat tra("TestRobotomyA", 45);
    Bureaucrat trb("TestRobotomyB", 46);
    Bureaucrat trc("TestRobotomyC", 44);

    Bureaucrat tpa("TestPresidentialA", 5);
    Bureaucrat tpb("TestPresidentialB", 6);
    Bureaucrat tpc("TestPresidentialC", 4);

    std::cout << "==============================" << std::endl;
    std::cout << " ShrubberyCreationForm tests" << std::endl;
    std::cout << "==============================" << std::endl;

    // Shrubbery: success case
    try
    {
        std::cout << "\n[OK] Shrubbery sign and execute" << std::endl;
        ShrubberyCreationForm shrubberyForm("ShrubberyForm_OK");

        std::cout << shrubberyForm << std::endl;
        std::cout << tsa << std::endl;
        tsa.signForm(shrubberyForm);
        tsa.executeForm(shrubberyForm);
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