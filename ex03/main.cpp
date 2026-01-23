#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main()
{
       Intern bob;
       AForm* oui;

       oui = bob.makeForm("shrubbery creation", "Blabla");

       std::cout << oui->GetgradeToExec() << std::endl;
       std::cout << oui->Getname() << std::endl;
       Bureaucrat test("BOB", 1);
       test.signForm(*oui);
       test.executeForm(*oui);
        try{
       Intern zob;
       AForm* oi;

       oi = zob.makeForm("shrubber creation", "Blabla");

       std::cout << oi->GetgradeToExec() << std::endl;
       std::cout << oi->Getname() << std::endl;
        }
        catch (const std::exception &e)
        {
                std::cout << "execption catch " << e.what() << std::endl; 
        }

}