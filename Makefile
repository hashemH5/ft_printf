NAME	= libftprintf.a
CC = cc
CFLAGS	= -Wall -Wextra -Werror
SRCS = 	ft_printf.c \
		pf_putchar.c \
		pf_putnbr.c \
		pf_putstr.c \
		pf_puthexa.c \
		pt_putuns.c \
		pt_putptr.c 
	
OBJS = $(SRCS:.c=.o)

all:	$(NAME)

$(NAME):	$(OBJS)
	ar -rcs $(NAME) $(OBJS)
	
clean:	
	rm -f $(OBJS)

fclean:	clean
	rm -f $(NAME)
	
re: fclean all

.PHONY : all clean fclean re