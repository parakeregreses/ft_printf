#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(char *, ...);
int	ft_parsing_printf(char	*s);
int	ft_charinstr(char *s, char c);
int	ft_chose(char s, va_list list);
int	ft_print_char(char c);
int	ft_print_str(char *str);
int	ft_print_ptr(void *ptr);
int	ft_print_int(int nb);
int	ft_print_udec(unsigned int nb);
int	ft_print_lowhex(int nb);
int	ft_print_uphex(int nb);

#endif