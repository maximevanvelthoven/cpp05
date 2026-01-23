#include "AForm.hpp"

AForm::AForm() : name("Formulaire B55"), is_signed(false), to_sign(150), to_exec(1){}

AForm:: ~AForm(){}

AForm:: AForm(const std::string& name, int to_sign, int to_exec) : name(name), is_signed(false), to_sign(to_sign), to_exec(to_exec)
{
    if (to_exec < 1 || to_sign < 1)
        throw GradeTooHighException();
    else if (to_exec > 150 || to_sign > 150)
        throw GradeTooLowException();
}

AForm:: AForm(const AForm &other) : name(other.name), is_signed(other.is_signed), to_sign(other.to_sign), to_exec(other.to_exec){}

AForm& AForm::operator=(const AForm &other)
{
    if (this != &other)
    {
        this->is_signed = other.is_signed;
    }    
    return *this;
}

const std::string& AForm::Getname() const
{
    return name;
}

int AForm::IsSigned() const
{
    return is_signed;
}
int AForm::GetgradeToSign() const
{
    return to_sign;
}
int AForm::GetgradeToExec() const
{
    return to_exec;
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "Grade is too high for this Form";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "Grade is too low for this Form";
}

std::ostream& operator<<(std::ostream& stream, const AForm& a)
{
    stream << a.Getname() << ", AForm grade to sign " << a.GetgradeToSign() << ", AForm grade to execute " << a.GetgradeToExec();
    if (a.IsSigned() != 0)
        stream << " and is signed";
    else
        stream << " and is not signed";
    return stream;
}

int AForm::beSigned(Bureaucrat &a)
{
    if (a.Getgrade() <= to_sign)
       return is_signed = 1;
    else
        throw GradeTooLowException();
    return is_signed;
}
