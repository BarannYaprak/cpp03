NAME = scavtrap
CXX = c++
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
SRC = ClapTrap.cpp ScavTrap.cpp main.cpp 
OBJ = ClapTrap.o ScavTrap.o main.o

all:$(NAME)

$(NAME):$(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJ):$(SRC)
	$(CXX) $(CXXFLAGS) -c $(SRC)

clean:
	rm -rf $(OBJ)

fclean:clean
	rm -rf $(NAME)

re: fclean all