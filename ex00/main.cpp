#include "Bureaucrat.hpp"

int main() {
    try
    {
    // Normal case
        Bureaucrat a("Taro", 50);
        a.incrementGrade();
        std::cout << a << std::endl;
        a.decrementGrade();
        std::cout << a << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case1
    try 
    {
        Bureaucrat b("Jiro", 1);
        std::cout << b << std::endl;
        b.incrementGrade();
        // Below line should not print out
        std::cout << b.getGrade() << std::endl; 
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case2
    try 
    {
        Bureaucrat c("Saburo", 150);
        std::cout << c << std::endl;
        c.decrementGrade();
        // Below line should not print out
        std::cout << c.getGrade() << std::endl; 
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case3
    try 
    {
        Bureaucrat d("Shiro", 151);
        // Below line should not execute
        std::cout << d << std::endl;
        d.incrementGrade();
        std::cout << d.getGrade() << std::endl; 
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case4
    try 
    {
        Bureaucrat e("Goro", 0);
        // Below line should not execute
        std::cout << e << std::endl;
        e.decrementGrade();
        std::cout << e.getGrade() << std::endl; 
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    return 0;
}