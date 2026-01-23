#include "Intern.hpp"

Intern::Intern() : name("default"), target("default"){}

Intern:: ~Intern(){}

Intern:: Intern(const Intern &other)
{
    (void)other;
}
Intern& Intern::operator=(const Intern &other)
{
    (void)other;
    return *this;
}
static AForm* createShub(const std::string &target)
{
    return new ShrubberyCreationForm(target);
}
static AForm* createRobot(const std::string &target)
{
    return new RobotomyRequestForm(target);
}
static AForm* createPres(const std::string &target)
{
    return new PresidentialPardonForm(target);
}
const char* Intern::FormNotFound::what() const throw()
{
   return "Invalid Form name";
}

AForm* Intern::makeForm(const std::string &name, const std::string &target)
{
    std::string tab[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    AForm* (*tabForm[3])(const std::string&) = {
        &createShub,
        &createRobot,
        &createPres
    };
    for(int i = 0; i < 3; i++)
    {
        if(name == tab[i])
        {
            std::cout << "Intern creates " << name << std::endl;
            return (tabForm[i](target));
        }
    }
    throw FormNotFound();
    return NULL;
}