# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dteruya <dteruya@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/29 18:19:28 by dteruya           #+#    #+#              #
#    Updated: 2025/10/29 18:19:29 by dteruya          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = exec

SRC = main.cpp \
	Fixed.cpp

OBJ_F = obj/
OBJ = $(addprefix $(OBJ_F), $(SRC:.cpp=.o))

CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98

all: $(NAME)

$(OBJ_F):
	@mkdir -p $(OBJ_F)

$(NAME): $(OBJ)
	@$(CC) $(OBJ) $(CFLAGS) -o $(NAME)
	@echo "✅ $(NAME) compiled successfully!"

$(OBJ_F)%.o: %.cpp | $(OBJ_F)
	@$(CC) $(CFLAGS) -c $< -o $@
	@echo "Compiled: $<"

clean:
	@rm -rf $(OBJ_F)

fclean: clean
	@rm -f $(NAME)

re: fclean all