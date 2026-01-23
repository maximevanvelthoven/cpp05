#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Form{
    private :
        const std::string name;
        bool is_signed;
        const int to_sign;
        const int to_exec;
    
    public :
        Form();
        ~Form();
        Form(const std::string& name, int to_sign, int to_exec);
        Form &operator=(const Form &other);
        Form(const Form &other);

        const std::string &Getname() const;
        int IsSigned() const;
        int GetgradeToSign() const;
        int GetgradeToExec() const;

        int beSigned(Bureaucrat &a);

    class GradeTooHighException : public std::exception {
        public :
            const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
        public :
            const char* what() const throw();
    };
};

std::ostream& operator<<(std::ostream& stream, const Form& a);

#endif