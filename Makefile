# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/01 09:30:34 by joaolive          #+#    #+#              #
#    Updated: 2025/09/02 14:37:11 by joaolive         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Program name
NAME = push_swap

# Bonus name
BONUS_NAME = checker

# Colors
CC_PINK = \033[38;2;255;121;198m
CC_BLUE = \033[38;2;139;233;253m
CC_YELLOW = \033[38;2;241;250;140m
RESET = \033[0m

# Tools
CC = cc
AR = ar rcs
RM = rm -rf

# Directories
SRC_DIR = src
OBJ_DIR = obj
LIBFT_DIR = deps/libft
BONUS_DIR = bonus

# Flags and Includes
CCFLAGS = -Wall -Wextra -Werror
DEPFLAGS = -MMD -MP
CPPFLAGS = -Iinclude -I$(LIBFT_DIR)/include
BONUS_CPPFLAGS = -Iinclude -I$(BONUS_DIR) -I$(LIBFT_DIR)/include

# Libft
LDFLAGS = -L$(LIBFT_DIR)
LDLIBS = -lft

SRC_NAMES = $(addsuffix .c, \
			ft_apply_strategy \
			ft_calc_cost \
			ft_diff_dir \
			ft_equal_dir \
			ft_find_major \
			ft_find_minor \
			ft_find_target \
			ft_five_strategy \
			ft_general_strategy \
			ft_is_sorted \
			ft_mpop \
			ft_mrotate_rr \
			ft_mrotate \
			ft_mrrotate_rrr \
			ft_mrrotate \
			ft_mswap \
			ft_mswap_ss \
			ft_pop \
			ft_process_args \
			ft_record_moves \
			ft_rotate \
			ft_rrotate \
			ft_run_plan \
			ft_swap \
			ft_three_strategy \
			ft_two_strategy \
			ft_validate \
			ft_find_upper_bound \
			ft_final_rotation \
			ft_find_cheapest_move \
			main)

CHECKER_NAMES = $(addsuffix _bonus.c, \
				ft_execute_moves \
				ft_is_sorted \
				ft_pop \
				ft_process_args \
				ft_rotate_rr \
				ft_rotate \
				ft_rrotate_rrr \
				ft_rrotate \
				ft_swap_ss \
				ft_swap \
				ft_validate \
				checker_main)

# Source files
SRC = $(addprefix $(SRC_DIR)/, $(SRC_NAMES))
CHECKER_SRC = $(addprefix $(BONUS_DIR)/, $(CHECKER_NAMES))

# Object files
SRC_OBJS = $(patsubst $(SRC_DIR)/%.c, $(OBJ_DIR)/%.o, $(SRC))
CHECKER_OBJS = $(patsubst $(BONUS_DIR)/%.c, $(OBJ_DIR)/%.o, $(CHECKER_SRC))

# Dependencies
DEPS = $(SRC_OBJS:.o=.d)
CHECKER_DEPS = $(CHECKER_OBJS:.o=.d)

all:
	@echo "                                                                             "
	@echo "██████╗░██╗░░░██╗░██████╗██╗░░██╗░░░░░░░██████╗░██╗░░░░░░░██╗░█████╗░██████╗░"
	@echo "██╔══██╗██║░░░██║██╔════╝██║░░██║░░░░░░██╔════╝░██║░░██╗░░██║██╔══██╗██╔══██╗"
	@echo "██████╔╝██║░░░██║╚█████╗░███████║░░░░░░╚█████╗░░╚██╗████╗██╔╝███████║██████╔╝"
	@echo "██╔═══╝░██║░░░██║░╚═══██╗██╔══██║░░░░░░░╚═══██╗░░████╔═████║░██╔══██║██╔═══╝░"
	@echo "██║░░░░░╚██████╔╝██████╔╝██║░░██║█████╗██████╔╝░░╚██╔╝░╚██╔╝░██║░░██║██║░░░░░"
	@echo "╚═╝░░░░░░╚═════╝░╚═════╝░╚═╝░░╚═╝╚════╝╚═════╝░░░░╚═╝░░░╚═╝░░╚═╝░░╚═╝╚═╝░░░░░"
	@echo "                                                                             "
	@$(MAKE) build

build: $(NAME)
	@echo ""
	@echo "───────────────────────────────────────────────────"
	@echo " 🎯 Push_Swap is up to date! Nothing to rebuild 🚀"
	@echo "───────────────────────────────────────────────────"
	@echo ""

$(NAME): $(SRC_OBJS)
# Ensures libft is compiled
	@$(MAKE) -C $(LIBFT_DIR) dlst printf
	$(CC) $(CCFLAGS) $(SRC_OBJS) -o $(NAME) $(LDFLAGS) $(LDLIBS)
	@echo "🎉 $(NAME) compiled successfully! 🎊"

bonus:
	@echo ""
	@echo "░█████╗░██╗░░██╗███████╗░█████╗░██╗░░██╗███████╗██████╗░"
	@echo "██╔══██╗██║░░██║██╔════╝██╔══██╗██║░██╔╝██╔════╝██╔══██╗"
	@echo "██║░░╚═╝███████║█████╗░░██║░░╚═╝█████═╝░█████╗░░██████╔╝"
	@echo "██║░░██╗██╔══██║██╔══╝░░██║░░██╗██╔═██╗░██╔══╝░░██╔══██╗"
	@echo "╚█████╔╝██║░░██║███████╗╚█████╔╝██║░╚██╗███████╗██║░░██║"
	@echo "░╚════╝░╚═╝░░╚═╝╚══════╝░╚════╝░╚═╝░░╚═╝╚══════╝╚═╝░░╚═╝"
	@echo ""
	@$(MAKE) build_bonus

build_bonus: $(BONUS_NAME)
	@echo ""
	@echo "───────────────────────────────────────────────────"
	@echo " 🎯 Checker is up to date! Nothing to rebuild 🚀"
	@echo "───────────────────────────────────────────────────"
	@echo ""

$(BONUS_NAME): $(CHECKER_OBJS)
# Ensures libft is compiled with gnl
	@$(MAKE) -C $(LIBFT_DIR) dlst printf gnl
	$(CC) $(CCFLAGS) $(CHECKER_OBJS) -o $(BONUS_NAME) $(LDFLAGS) $(LDLIBS)
	@echo "🎯 $(BONUS_NAME) compiled successfully! 🎉"

# Include dependency files to track header changes
-include $(DEPS)
-include $(CHECKER_DEPS)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	@printf "  $(CC_BLUE)[CC]$(RESET) $(CC_YELLOW)Compiling$(RESET) $(CC_PINK)PUSH_SWAP$(RESET) $(CC_YELLOW)module$(RESET) $(CC_BLUE)%-28s$(RESET) -> $(CC_PINK)%s$(RESET)\n" $< $@
	@$(CC) $(CCFLAGS) $(DEPFLAGS) $(CPPFLAGS) -c $< -o $@

$(OBJ_DIR)/%.o: $(BONUS_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	@printf "  $(CC_BLUE)[CC]$(RESET) $(CC_YELLOW)Compiling$(RESET) $(CC_PINK)CHECKER$(RESET) $(CC_YELLOW)module$(RESET) $(CC_BLUE)%-28s$(RESET) -> $(CC_PINK)%s$(RESET)\n" $< $@
	@$(CC) $(CCFLAGS) $(DEPFLAGS) $(BONUS_CPPFLAGS) -c $< -o $@

# Cleaning Rules
clean:
	@$(RM) $(OBJ_DIR)
	@make clean -s -C $(LIBFT_DIR)
	@echo "🧼 Object files cleaned!"

fclean: clean
	@$(RM) $(NAME) $(BONUS_NAME)
	@make fclean -s -C $(LIBFT_DIR)
	@echo "🧹 Full clean complete! Library removed."

re: fclean all
	@echo "🚀 Project has been rebuilt from scratch!"

# PHONY Targets
.PHONY: all clean fclean re bonus

# Valgrind flags
VALGRIND_FLAGS = -q --track-origins=yes --leak-check=full --show-leak-kinds=all

# Usage: make valgrind ARGS="3 2 1"
valgrind: $(NAME)
	@echo "🔍 Running Valgrind on push_swap with flags: $(VALGRIND_FLAGS)"
	@valgrind $(VALGRIND_FLAGS) ./$(NAME) $(ARGS)

# Usage: make valgrind ARGS="3 2 1"
valgrind_checker: $(BONUS_NAME)
	@echo "🔍 Running Valgrind on checker with flags: $(VALGRIND_FLAGS)"
	@valgrind $(VALGRIND_FLAGS) ./$(BONUS_NAME) $(ARGS)
