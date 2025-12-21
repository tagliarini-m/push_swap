NAME = push_swap

CC = cc
CFLAGS = -Wall -Werror -Wextra -g

SRCS = src/main.c \
		src/operations.c \
		src/operations_id.c \
		src/utils.c \
		src/utils_utils.c \
		src/validations.c \
		src/validations_utils.c \
		src/validations_utils_utils.c \
		src/sort_to_five.c \
		src/sort_to_five_utils.c \

OBJS = $(SRCS:.c=.o)

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -I. -I$(LIBFT_DIR)

all: $(NAME)

$(LIBFT):
	@$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	@$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
