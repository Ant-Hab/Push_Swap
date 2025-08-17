# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/13 13:46:54 by achowdhu          #+#    #+#              #
#    Updated: 2025/08/09 16:09:56 by achowdhu         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# ========================================
#           Project Information
# ========================================

NAME        := push_swap

# Compiler and Flags
CC          := cc
CFLAGS      := -Wall -Wextra -Werror

# Directories
SRC_DIR     := src
OBJ_DIR     := obj
LIBFT_DIR   := libft

# Source and Object Files
SRCS        := push_swap.c parsing_inputs.c radix_sort.c small_sort.c \
			   push.c swap.c rotate.c reverse.c utils.c

OBJS        := $(addprefix $(OBJ_DIR)/,$(SRCS:.c=.o))

# Library
LIBFT       := $(LIBFT_DIR)/libft.a

# Includes
INC         := -Iinclude -I$(LIBFT_DIR)/include

# ========================================
#               Colors
# ========================================

GREEN       := \033[0;32m
YELLOW      := \033[0;33m
RESET       := \033[0m

# ========================================
#               Rules
# ========================================

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	@echo "$(GREEN)[Linking]$(RESET) $(NAME)"
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)
	@echo "$(GREEN)✔ $(NAME) built successfully!$(RESET)"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	@echo "$(GREEN)[Compiling]$(RESET) $<"
	@$(CC) $(CFLAGS) $(INC) -c $< -o $@

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

$(LIBFT):
	@echo "$(YELLOW)[Building]$(RESET) libft"
	@$(MAKE) -C $(LIBFT_DIR)

clean:
	@echo "$(YELLOW)[Cleaning]$(RESET) object files"
	@rm -rf $(OBJ_DIR)
	@$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	@echo "$(YELLOW)[Removing]$(RESET) $(NAME)"
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean
	@echo "$(GREEN)✔ All files removed successfully!$(RESET)"

re: fclean all

.SECONDARY: $(OBJS)
.PHONY: all clean fclean re