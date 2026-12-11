NAME = libftprintf.a

SRCS = print_hexa.c\
		print_udecimal.c\
		ft_printf.c\
		print_decimal.c\
		print_ptr.c\

OBJS = $(SRCS:.c=.o)

CC = cc

CFLAGS = -Wall -Wextra -Werror

LIBC = ar rcs

RM = rm -f

all : $(NAME)

$(NAME): $(OBJS)
	$(LIBC) $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS) $(OBJSB)

fclean: clean
	$(RM) $(NAME)

re: clean all

.SECONDARY: $(OBJS)

.PHONY: all clean fclean re