/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/30 15:21:30 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/11/30 15:21:32 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int		i;
	int		j;
	// void	*ptr;
	// char	*str;

	// ptr = NULL;
	// str = NULL;
	// i = ft_printf("%c et %s et %p et %d et %i et %u et %x et %X et %%\n", 'a', str, ptr, -12, -14, 12, 13, 14);
	// j = printf("%c et %s et %p et %d et %i et %u et %x et %X et %%\n", 'a', str, ptr, -12, -14, 12, 13, 14);
	// printf("i = %d, j = %d", i, j);
	i = ft_printf(" NULL %s NULL ", NULL);
	printf("\n");
	j = printf(" NULL %s NULL ", NULL);
	printf("\ni = %d, j = %d", i, j);
	return (0);
}
