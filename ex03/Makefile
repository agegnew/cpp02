# **************************************************************************** #
#                                   ex03                                        #
# **************************************************************************** #

SDK      := $(shell xcrun --sdk macosx --show-sdk-path)
SDKVER   := $(shell xcrun --sdk macosx --show-sdk-version)
CXX      := /usr/bin/clang++
CXXFLAGS := -Wall -Wextra -Werror -std=c++98 -isysroot $(SDK) -mmacosx-version-min=$(SDKVER)
LDFLAGS  := -Wl,-syslibroot,$(SDK) -mmacosx-version-min=$(SDKVER)
NAME     := bsp_test

SRC := main.cpp Fixed.cpp Point.cpp bsp.cpp
OBJ := $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) $(LDFLAGS) -o $(NAME)

%.o: %.cpp Fixed.hpp Point.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
