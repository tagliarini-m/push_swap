NAME = push_swap

CC = cc
CFLAGS = -Wall -Werror -Wextra

# Fontes que estão dentro da pasta src/
SRCS = main.c \
       operations.c \
       operations_id.c \
	   utils.c

OBJS = $(SRCS:.c=.o)

# Configuração da Libft (caminho relativo: um nível acima)
LIBFT_DIR = ../libft
LIBFT = $(LIBFT_DIR)/libft.a

# Includes: Procura headers na pasta atual (.) e na libft
INCLUDES = -I. -I$(LIBFT_DIR)

all: $(NAME)

# Regra para compilar a libft
# O make entra (-C) na pasta ../libft e executa o make de lá
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

# Cria o executável push_swap dentro da pasta src
$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

# Regra de compilação dos objetos
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
