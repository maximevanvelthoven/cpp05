#ifndef PRES_HPP
# define PRES_HPP

#include "AForm.hpp"

class PresidentialPardonForm : public AForm {
    private:
        std::string _target;
    public :
        PresidentialPardonForm();
        ~PresidentialPardonForm();
        PresidentialPardonForm(const std::string& target);
        PresidentialPardonForm &operator=(const PresidentialPardonForm &other);
        PresidentialPardonForm(const PresidentialPardonForm &other);
        void execute(const Bureaucrat &executor) const;
};

#endif