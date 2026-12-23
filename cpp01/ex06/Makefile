NAME = harlFilter
CXX = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98 -g
VAL = valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes -s
ARGS = "WARNING"

SRCS = main.cpp Harl.cpp

OBJS = $(SRCS:.cpp=.o)

%.o: %.cpp
	@$(CXX) $(CFLAGS) -c $(<) -o $(@)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CXX) $(CFLAGS) $(OBJS) -o $(NAME)

run: all
	@./$(NAME) $(ARGS)

valgrind: all
	$(VAL) ./$(NAME) $(ARGS)

clean:
	@rm -rf $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re run valgrind
