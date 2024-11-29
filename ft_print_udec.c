#include "ft_printf.h"

static void	imp_str(char *str, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		write(1, &str[len - i - 1], 1);
		i++;
	}
}

int	ft_print_udec(unsigned int nb)
{
	char	str[10];
	int		i;
	int		len;

	i = 0;
	while (nb > 9)
	{
		str[i++] = (nb % 10) + '0';
		nb = nb / 10;
	}
	str[i] = nb + '0';
	len = i + 1;
	imp_str(str, len);
	return (len);
}

// #include <stdio.h>

// int	main(void)
// {
// 	unsigned int	u;
// 	int	i;
// 	int	j;

// 	u = 12345;
// 	i = printf("%u", u);
// 	printf("\n");
// 	j = ft_print_udec(u);
// 	printf("\n i = %d, j = %d", i, j);
// }