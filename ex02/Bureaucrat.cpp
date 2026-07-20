#include "./Bureaucrat.hpp"

    Bureaucrat::Bureaucrat(std::string name, int grade) :name(name) , grade(grade){
        if (getGrade() < kHighestGrade) { 
            throw GradeTooHighException();
        }
        if (getGrade() > kLowestGrade) {
            throw GradeTooLowException();
        }
    }


    void Bureaucrat::setGrade(int grade) { 
        this->grade = grade;
    }
    Bureaucrat::Bureaucrat(const Bureaucrat& source) : name(source.name), grade(source.grade) {}

    Bureaucrat& Bureaucrat::operator=(const Bureaucrat& source) {
        if (this == &source)
            return *this;
        this->grade = source.grade;
        return *this;
    }
    Bureaucrat::~Bureaucrat() {
    }

    const std::string Bureaucrat::getName() const{
        return name;
    }

    int Bureaucrat::getGrade() const{
       return grade;
    }

    void Bureaucrat::incrementGrade() {
        if (getGrade() <= kHighestGrade) { 
            throw GradeTooHighException();
        }
        setGrade(getGrade() - 1);
    }

    void Bureaucrat::decrementGrade() {
        if (getGrade() >= kLowestGrade) { 
            throw GradeTooLowException();
        }
        setGrade(getGrade() + 1);
    }

    void Bureaucrat::signForm(AForm& form) const {
        try 
        {
            form.beSigned(*this);
            std::cout << name << " signed " << form.getName() << std::endl;
        } catch (std::exception& e)
        {
            std::cerr << name << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
        }
    }

    void Bureaucrat::executeForm(const AForm& form) const {
        try {
            form.execute(*this);
            std::cout << name << " executed " << form.getName() << std::endl;
        }
        catch(std::exception& e) {
            std::cerr << name << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
        }
    }

    const char* Bureaucrat::GradeTooHighException::what() const throw() {
        return "Grade is too high";
    }

    const char* Bureaucrat::GradeTooLowException::what() const throw() {
        return "Grade is too low";
    }

    std::ostream& operator<<(std::ostream& os, const Bureaucrat& source) {
        os << source.getName() << ", bureaucrat grade " << source.getGrade();
        return os;
    }
