#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
        Bureaucrat a("BOB", 1);
        ShrubberyCreationForm b;
        RobotomyRequestForm c;
        PresidentialPardonForm d;
    
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        std::cout << c << std::endl;
        a.executeForm(b);
        a.executeForm(c);
        a.executeForm(d);
        a.signForm(b);
        a.signForm(c);
        a.signForm(d);
        a.executeForm(b);
        a.executeForm(c);
        a.executeForm(d);
}