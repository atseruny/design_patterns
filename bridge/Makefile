NAME = bridge

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++11

SRCDIR = src
SRC = main.cpp $(SRCDIR)/EmailSender.cpp $(SRCDIR)/SMSSender.cpp \
	$(SRCDIR)/Notification.cpp $(SRCDIR)/AlertNotification.cpp $(SRCDIR)/ReportNotification.cpp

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
