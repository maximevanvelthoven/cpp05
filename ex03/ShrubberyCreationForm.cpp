#include "ShrubberyCreationForm.hpp"


ShrubberyCreationForm::ShrubberyCreationForm() : AForm("shubby", 145, 137), _target("defaut name"){}

ShrubberyCreationForm::~ShrubberyCreationForm(){}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : AForm(target , 145, 137), _target(target){}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), _target(other._target){}

void ShrubberyCreationForm:: execute(const Bureaucrat &executor) const
{
    if (executor.Getgrade() <= 137)
    {
    std::string string = _target + "_shrubbery";
    std::ofstream create;
    create.open(string.c_str());
    if(!create.is_open())
    {
        std::cerr << "not able to create the file" << std::endl;
        return;
    }
    std::string tree = 
    "        @         \n"
    "       @ @       \n"
    "      @   @       \n"
    "     @     @    \n"
    "    @       @    \n"
    "   @         @  \n"
    "       @ @       \n"
    "       @ @       \n";
    create << tree;
    }
    else
        throw AForm::GradeTooLowException();
}