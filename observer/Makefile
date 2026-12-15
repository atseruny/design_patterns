NAME = observer

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++14

SRCDIR = src
SRC = main.cpp $(SRCDIR)/PlayerHealth.cpp $(SRCDIR)/HealthBar.cpp $(SRCDIR)/HealthLogger.cpp

OBJDIR = out
OBJ = $(addprefix $(OBJDIR)/,$(SRC:.cpp=.o))
DEP = $(OBJ:.o=.d)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJDIR)/%.o: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -MMD -MP -c $< -o $@

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

