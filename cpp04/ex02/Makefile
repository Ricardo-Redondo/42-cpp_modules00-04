NAME = abstract
CXX = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98 -g
VAL = valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes -s

SRCS = main.cpp Animal.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp

OBJS = $(SRCS:.cpp=.o)

%.o: %.cpp
	@$(CXX) $(CFLAGS) -c $(<) -o $(@)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CXX) $(CFLAGS) $(OBJS) -o $(NAME)

run: all
	@./$(NAME)

valgrind: all
	$(VAL) ./$(NAME)

clean:
	@rm -rf $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re run valgrind
