#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat() : name("BILLY"), grade(150){}

Bureaucrat:: ~Bureaucrat(){}

Bureaucrat:: Bureaucrat(const std::string& name, int grade) : name(name), grade(grade)
{
    if (grade < 1)
        throw GradeTooHighException();
    else if (grade > 150)
        throw GradeTooLowException();
}

Bureaucrat:: Bureaucrat(const Bureaucrat &other) : name(other.name), grade(other.grade)
{

}
Bureaucrat& Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
        grade = other.grade;
    return *this;
}

const std::string& Bureaucrat::Getname() const
{
    return name;
}

int Bureaucrat::Getgrade() const
{
    return grade;
}

void Bureaucrat::incrementGrade()
{
    if (grade <= 1)
        throw GradeTooHighException();
    grade--;
}

void Bureaucrat::decrementGrade()
{
    if (grade >= 150)
        throw GradeTooLowException();
    grade++;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return "Grade is too high";
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
    return "Grade is too low";
}

std::ostream& operator<<(std::ostream& stream, const Bureaucrat& a)
{
    stream << a.Getname() << ", bureaucrat grade " << a.Getgrade();
    return stream;
}

void Bureaucrat::signForm(AForm& form)
{
    try {
        form.beSigned(*this);
            std::cout << name << " signed " << form.Getname() << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << name << " couldn t sign " << form.Getname()
                  << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const &form)
{
    if (form.IsSigned() == false)
        std::cout << form.Getname() << " is not signed" << std::endl;
    else
    {
        try {
            form.execute(*this);
                std::cout << name << " executed " << form.Getname() << std::endl;
        }
        catch (const std::exception& e) {
            std::cout << name << " couldn t execute " << form.Getname()
                  << " because " << e.what() << std::endl;
        }
    }
}