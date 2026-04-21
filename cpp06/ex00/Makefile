NAME = convert 
CXX = g++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
RM = rm -f
FILES = main.cpp ScalarConverter.cpp convert.cpp whichType.cpp
OBJ = $(FILES:.cpp=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

%.o : %.c
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJ)

fclean : clean 
	$(RM) $(NAME)

re: fclean all

.PHONY : all clean fclean re
