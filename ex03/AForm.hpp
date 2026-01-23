#ifndef AFORM_HPP
# define AFORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm{
    private :
        const std::string name;
        bool is_signed;
        const int to_sign;
        const int to_exec;
    
    public :
        AForm();
        virtual ~AForm();
        AForm(const std::string& name, int to_sign, int to_exec);
        AForm &operator=(const AForm &other);
        AForm(const AForm &other);

        const std::string &Getname() const;
        int IsSigned() const;
        int GetgradeToSign() const;
        int GetgradeToExec() const;

        int beSigned(Bureaucrat &a);
        virtual void execute(const Bureaucrat &executor) const = 0;

    class GradeTooHighException : public std::exception {
        public :
            const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
        public :
            const char* what() const throw();
    };
};

std::ostream& operator<<(std::ostream& stream, const AForm& a);

#endif