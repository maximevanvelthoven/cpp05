#include "Bureaucrat.hpp"

int main()
{
    try{
        Bureaucrat a("BOB", 1);
    
        std::cout << a << std::endl;
        a.decrementGrade();
        std::cout <<"apres decrementation " << a << std::endl;
    }
    catch (const std::exception &e){
        std::cout << "execption catch " << e.what() << std::endl;
    }
    std::cout << std::endl;
    try{
        Bureaucrat b;
        std::cout << b << std::endl;
        b.incrementGrade();
        std::cout <<"apres incrementation " << b << std::endl;
    }
    catch (const std::exception &e){
        std::cout << "execption catch " << e.what() << std::endl;
    }
    std::cout << std::endl;
    try{
        Bureaucrat c("CHLOE", 1);
        std::cout << c << std::endl;
        c.incrementGrade();
        std::cout <<"apres incrementation " << c << std::endl;
    }
    catch (const std::exception &e){
        std::cout << "execption catch " << e.what() << std::endl;
    }
}