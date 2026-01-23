#ifndef INTERN_HPP
# define INTERN_HPP

#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

class Intern{
    private :
        std::string name;
        std::string target;

    public :
        Intern();
        ~Intern();
        Intern &operator=(const Intern &other);
        Intern(const Intern &other);

        AForm* makeForm(const std::string &name, const std::string &target);

        class FormNotFound : public std::exception {
        public :
            const char* what() const throw();
    };
};

#endif