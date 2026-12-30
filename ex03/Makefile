# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/06/17 15:45:14 by dperez-p          #+#    #+#              #
#    Updated: 2026/06/22 17:55:23 by dperez-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = coffeMaking

CXX = c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98

SRCS = src/main.cpp \
		src/Bureaucrat.cpp \
		src/AForm.cpp \
		src/RobotomyRequestForm.cpp \
		src/PresidentialPardonForm.cpp \
		src/ShrubberyCreationForm.cpp \
		src/Intern.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re