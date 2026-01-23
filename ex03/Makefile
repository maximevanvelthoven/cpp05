CC	= c++

CFLAGS	= -Wall -Wextra -Werror -std=c++98

GFLAGS	= -g

SRC	= main.cpp Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp RobotomyRequestForm.cpp PresidentialPardonForm.cpp Intern.cpp

OBJ	= $(SRC:.cpp=.o) 

NAME	= LaVidaLoca

all:		$(NAME)

$(NAME):	$(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)
	
%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

#---------------------------------------------------------#
clean:
	rm -rf $(OBJ)

fclean:		clean
	rm -rf $(NAME) 

re: fclean all

#---------------------------------------------------------#