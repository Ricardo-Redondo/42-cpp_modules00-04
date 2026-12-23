NAME = phonebook
CXX = c++
CXXFLAGS = -Wall -Wextra -Wno-unused -Werror -g -std=c++98
VAL = valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes -s

OBJS_DIR = objs

SRCS = Contact.cpp PhoneBook.cpp main.cpp

OBJS = $(addprefix $(OBJS_DIR)/, $(SRCS:.cpp=.o))

.PHONY: all clean fclean re run valgrind

all: $(NAME)

$(OBJS_DIR)/%.o: %.cpp | $(OBJS_DIR)
	@$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJS_DIR):
	@mkdir -p $(OBJS_DIR)

$(NAME): $(OBJS)
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

run: all
	@./$(NAME)

valgrind: all
	$(VAL) ./$(NAME)

clean:
	@rm -rf $(OBJS_DIR)

fclean: clean
	@rm -f $(NAME)

re: fclean all
