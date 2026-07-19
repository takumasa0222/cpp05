#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    std::cout << "----construction test-------" << std::endl;
    std::cout << "----normal cases-------" << std::endl;
    try
    {
    // Normal form case
        Form formA("A", 50, 25);
        std::cout << formA << std::endl;
        Form formB("B", 150, 25);
        std::cout << formB << std::endl;
        Form formC("C", 1, 25);
        std::cout << formC << std::endl;
        Form formD("D", 50, 150);
        std::cout << formD << std::endl;
        Form formE("E", 50, 1);
        std::cout << formE << std::endl;

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case1
    std::cout << "----construction NG cases-------" << std::endl;
    try 
    {
        Form formF("errorForm 1", 0, 25);
        std::cout << formF << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case2
    try 
    {
        Form formG("errorForm 2", 151, 25);
        std::cout << formG << std::endl; 
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case3
    try 
    {
        Form formH("errorForm 3", 20, 0);
        std::cout << formH << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    //NG case4
    try 
    {
        Form formI("errorForm 4", 20, 151);
        std::cout << formI << std::endl; 
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }
    std::cout << "----sign test-------" << std::endl;
    try 
    {
        Bureaucrat a("Taro", 30);
        std::cout << a << std::endl;
        std::cout << "before sign" << std::endl;
        Form formJ("J", 50, 25);
        std::cout << formJ << std::endl;
        a.signForm(formJ);
        std::cout << "after sign" << std::endl;
        std::cout << formJ << std::endl;
        Form formK("K", 30, 25);
        std::cout << "before sign" << std::endl;
        std::cout << formK << std::endl;
        a.signForm(formK);
        std::cout << "after sign" << std::endl;
        std::cout << formK << std::endl;
        std::cout << "before sign" << std::endl;
        Form formL("L", 29, 25);
        std::cout << formL << std::endl;
        a.signForm(formL);
        std::cout << "after sign" << std::endl;
        std::cout << formL << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl; 
    }

}