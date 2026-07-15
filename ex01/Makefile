NAME = app
src = main.cpp Span.cpp
obj = $(src:.cpp=.o)

flags = -Wall -Wextra -Werror -std=c++98

all: $(NAME)

$(NAME): $(obj)
	c++ $(flags) $(obj) -o $@

%.o: %.cpp	Span.hpp
	c++ $(flags) -c $< -o $@


clean:
	rm -f $(obj)

fclean: clean
	rm -f $(NAME)

re: fclean all