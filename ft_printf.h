/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/30 15:20:49 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/01/16 23:43:47 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *s, ...);
int	ft_parsing_printf(const char *s);
int	ft_charinstr(char *s, char c);
int	ft_chose_printf(char s, va_list list);
int	ft_print_char(char c);
int	ft_print_str(char *str);
int	ft_print_ptr(void *ptr);
int	ft_print_int(int nb);
int	ft_print_udec(unsigned int nb);
int	ft_print_lowhex(unsigned int nb);
int	ft_print_uphex(unsigned int nb);

#endif
