#include "Form.hpp"

Form::Form() : name("Formulaire B55"), is_signed(0), to_sign(150), to_exec(1){}

Form:: ~Form(){}

Form:: Form(const std::string& name, int to_sign, int to_exec) : name(name), is_signed(0), to_sign(to_sign), to_exec(to_exec)
{
    if (to_exec < 1 || to_sign < 1)
        throw GradeTooHighException();
    else if (to_exec > 150 || to_sign > 150)
        throw GradeTooLowException();
}

Form:: Form(const Form &other) : name(other.name), is_signed(other.is_signed), to_sign(other.to_sign), to_exec(other.to_exec){}

Form& Form::operator=(const Form &other)
{
    if (this != &other)
    {
       is_signed = other.is_signed;
    }
    return *this;
}

const std::string& Form::Getname() const
{
    return name;
}

int Form::IsSigned() const
{
    return is_signed;
}
int Form::GetgradeToSign() const
{
    return to_sign;
}
int Form::GetgradeToExec() const
{
    return to_exec;
}

const char* Form::GradeTooHighException::what() const throw()
{
    return "Grade is too high for this Form";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Grade is too low for this Form";
}

std::ostream& operator<<(std::ostream& stream, const Form& a)
{
    stream << a.Getname() << ", Form grade to sign " << a.GetgradeToSign() << ", Form grade to execute " << a.GetgradeToExec();
    if (a.IsSigned() != 0)
        stream << " and is signed";
    else
        stream << " and is not signed";
    return stream;
}

int Form::beSigned(Bureaucrat &a)
{
    if (a.Getgrade() <= to_sign)
       return is_signed = 1;
    else
        throw GradeTooLowException();
    return is_signed;
}