

NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I includes -I libft -I bonus/include

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRC = src/main.c \
      src/parsing/pars_args.c \
      src/parsing/pars_flags.c \
      src/parsing/utils.c \
      stack/stack_utils.c \
      operations/push.c \
      operations/swap.c \
      operations/rotate.c \
      operations/reverse_rotate.c \
      sorting/simple.c \
      sorting/sort_utils.c \
      sorting/medium.c \
      sorting/medium_utils.c \
      sorting/sort_five.c \
      sorting/complex.c \
      sorting/adaptive.c \
      bench/bench.c

OBJ = $(SRC:.c=.o)

BONUS_SRC = bonus/main.c \
            bonus/checker_helper/checker.c \
            bonus/checker_helper/checkerut.c \
            bonus/get_next_line/get_next_line_bonus.c \
            bonus/get_next_line/get_next_line_utils_bonus.c \
            bonus/operations/ft_push.c \
            bonus/operations/ft_rotate.c \
            bonus/operations/reverse_rotate.c \
            bonus/operations/swap.c \
            bonus/parcing/ft_libic.c \
            bonus/parcing/ft_manage_stack.c \
            bonus/parcing/ft_parcing.c \
            bonus/parcing/parcing_utils.c

BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJ) $(LIBFT) -o $(BONUS_NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

bonus_re: fclean bonus

.PHONY: all bonus clean fclean re bonus_re

