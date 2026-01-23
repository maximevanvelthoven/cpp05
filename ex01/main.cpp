#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try{
        Bureaucrat a("BOB", 10);
        Form b;
    
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        a.signForm(b);
        std::cout << std::endl;
        a.decrementGrade();
        std::cout << "apres decrementation " << a << std::endl;
        
    }
    catch (const std::exception &e){
        std::cout << "execption catch " << e.what() << std::endl;
    }
    std::cout << std::endl;
    try{
        Bureaucrat b("george", 149);
        Form c("nonon", 148, 1);
        std::cout << b << std::endl;
        std::cout << c << std::endl;
        b.incrementGrade();
        std::cout <<"apres incrementation " << b << std::endl;
        b.signForm(c);
        std::cout << std::endl;
        std::cout << c << std::endl;
        b.decrementGrade();
        std::cout <<"apres decrementation " << b << std::endl;
        b.signForm(c);
        std::cout << std::endl;
    }
    catch (const std::exception &e){
        std::cout << "exception catch " << e.what() << std::endl;
    }
    std::cout << std::endl;
    try{
        Bureaucrat c("CHLOE", 1);
        Form d("oui oui", 0, 150);
        std::cout << c << std::endl;
    }
     catch (const std::exception &e){
        std::cout << "exception catch " << e.what() << std::endl;
    }
}