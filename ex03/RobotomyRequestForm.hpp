#ifndef ROB_HPP
# define ROB_HPP

#include "AForm.hpp"
#include <cstdlib>

class RobotomyRequestForm : public AForm {
    private:
        std::string _target;
    public :
        RobotomyRequestForm();
        ~RobotomyRequestForm();
        RobotomyRequestForm(const std::string& target);
        RobotomyRequestForm &operator=(const RobotomyRequestForm &other);
        RobotomyRequestForm(const RobotomyRequestForm &other);
        void execute(const Bureaucrat &executor) const;
};

#endif