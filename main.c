#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int		i;
	int		j;
	// void	*ptr;

	// ptr = &i;
	i = ft_printf("%xbc%Xef%pjk", 'a', 'a', 'a');
	printf("\n");
	j = printf("%xbc%Xef%pjk", 'a', 'a', 'a');
	printf("\ni = %d, j = %d", i, j);
	return (0);
}
