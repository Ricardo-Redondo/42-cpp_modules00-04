NAME = replace
CXX = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98 -g
VAL = valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes -s
TEST_FILE = run_test.txt
ARGS = $(TEST_FILE) hello bye

SRCS = main.cpp sed.cpp

OBJS = $(SRCS:.cpp=.o)

%.o: %.cpp
	@$(CXX) $(CFLAGS) -c $(<) -o $(@)

all: $(NAME)

$(NAME): $(OBJS)
	@$(CXX) $(CFLAGS) $(OBJS) -o $(NAME)

$(TEST_FILE):
	@echo "hello world, hello 42" > $(TEST_FILE)

run: all $(TEST_FILE)
	@./$(NAME) $(ARGS)

valgrind: all $(TEST_FILE)
	$(VAL) ./$(NAME) $(ARGS)

clean:
	@rm -rf $(OBJS)

fclean: clean
	@rm -f $(NAME) $(TEST_FILE) $(TEST_FILE).replace

re: fclean all

.PHONY: all clean fclean re run valgrind
