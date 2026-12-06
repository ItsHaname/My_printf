NAME    = libftprintf.a
CFLAGS  = -Wall -Wextra -Werror
SRCS    = ft_printf.c ft_print_char.c ft_print_nbrs.c
OBJS    = $(SRCS:.c=.o)
LIBFT   = libft/libft.a

all: $(NAME)

$(NAME): $(OBJS)
        $(MAKE) -C libft
        cp $(LIBFT) $(NAME)
        ar rcs $(NAME) $(OBJS)

%.o: %.c my_printf.h
        cc $(CFLAGS) -c $< -o $@

clean:
        $(MAKE) -C libft clean
        rm -f $(OBJS)

fclean: clean
        $(MAKE) -C libft fclean
        rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
