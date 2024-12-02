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
	void	*ptr;

	ptr = &i;
	i = ft_printf("%c et %s et %p et %d et %i et %u et %x et %X et %%", 'a', "bb", ptr, -12, -14, 12, 13, 14);
	printf("\n");
	j = printf("%c et %s et %p et %d et %i et %u et %x et %X et %%", 'a', "bb", ptr, -12, -14, 12, 13, 14);
	printf("\ni = %d, j = %d", i, j);
	i = ft_parsing_printf(NULL);
	printf("\n");
	j = printf(NULL);
	printf("\ni = %d, j = %d", i, j);
	return (0);
}
