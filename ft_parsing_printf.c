#include "ft_printf.h"
#include <stdio.h>

int	ft_parsing_printf(char	*s)
{
	int	i;

	if (s == NULL)
		return (-1);
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == '%' && !ft_charinstr("cspdiuxX%\0", s[i + 1]))
		{
			if (s[i] == '%' && s[i - 1] != '%' )
				return (-1);
		}
		i++;
	}
	return (0);
}
