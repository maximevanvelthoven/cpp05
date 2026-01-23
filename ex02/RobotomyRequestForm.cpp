#include "RobotomyRequestForm.hpp" 


RobotomyRequestForm::RobotomyRequestForm() : AForm("Robot", 72, 45), _target("Robot"){}

RobotomyRequestForm::~RobotomyRequestForm(){}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target) : AForm(target, 72, 45), _target(target){}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other), _target(other._target){}

void RobotomyRequestForm:: execute(const Bureaucrat &executor) const
{
    if (executor.Getgrade() <= 45)
    {
    srand(time(0));
    
    int chance = rand() % 2;

    if (chance == 0)
        std::cout << "DRILL DRILL NOISE " << _target << " has been robotomized" << std::endl;
    else
        std::cout << "Robotomize failed !" << std::endl;
    }
    else
        throw AForm::GradeTooLowException();
}