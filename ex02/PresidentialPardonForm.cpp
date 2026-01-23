#include "PresidentialPardonForm.hpp" 


PresidentialPardonForm::PresidentialPardonForm() : AForm("Pres", 25, 5), _target("defaut name"){}

PresidentialPardonForm::~PresidentialPardonForm(){}

PresidentialPardonForm::PresidentialPardonForm(const std::string& target) : AForm(target, 25, 5), _target(target){}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other), _target(other._target){}

void PresidentialPardonForm:: execute(const Bureaucrat &executor) const
{
    if (executor.Getgrade() <= 5)
    std::cout <<"Informs that "<< _target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
    else
        throw AForm::GradeTooLowException();
}