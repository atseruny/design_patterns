NAME = decorator

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++14

SRCDIR = src
SRC = main.cpp $(SRCDIR)/Sword.cpp $(SRCDIR)/WeaponDecorator.cpp $(SRCDIR)/FireDecorator.cpp $(SRCDIR)/LightningDecorator.cpp

OBJDIR = out
OBJ = $(addprefix $(OBJDIR)/,$(SRC:.cpp=.o))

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

