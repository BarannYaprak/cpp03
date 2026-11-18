MAME = clap
CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
SRC = ClapTrap.cpp main.cpp 
OBJ = ClapTrap.o main.o

all:$(NAME)

$(NAME):$(OBJ)
	$(SRC) $(CXX) $(CXXFLAGS) -o $(NAME)

$(OBJ):$(SRC)
	$(SRC) $(CXX) $(CXXFLAGS) -c $(OBJ)

clean:
	rm -rf $(OBJ)

fclean:clean
	rm -rf $(NAME)

re: fclean all