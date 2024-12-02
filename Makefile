SRCS = ft_print_char.c\
ft_print_udec.c\
ft_charinstr.c\
ft_print_int.c\
ft_print_uphex.c\
ft_print_lowhex.c\
ft_printf.c\
ft_chose.c\
ft_print_ptr.c\
ft_parsing_printf.c\
ft_print_str.c

OBJS = $(SRCS:.c=.o)

INCLUDE = ft_printf.h

COMP = cc -Wall -Wextra -Werror

NAME = libftprintf.a

all : $(NAME)

.c.o: $(INCLUDE)
	$(COMP) -c $< -o $(<:.c=.o)

$(NAME) : $(OBJS) $(INCLUDE)
	ar rcs $(NAME) $(OBJS)

clean : 
	rm -rf $(OBJS)

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY: all clean fclean re