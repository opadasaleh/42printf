/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 21:10:42 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/13 16:33:15 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"
#include <stdarg.h>
#include <stdio.h>

void	handle_conversion(char format, va_list args)
{
	if (format == 'c')
		ft_print_char(va_arg(args, int), 1);
	if (format == 's')
		ft_print_str(va_arg(args, char *), 1);
	if (format == 'p')
		ft_print_pointer(va_arg(args, void *));
	// if (format == 'd')
	// 	print_decimal();
	// if (format == 'i')
	// 	print_int();
	// if (format == 'u')
	// 	print_undec();
	// if (format == 'x')
	// 	print_lowhex();
	// if (format == 'X')
	// 	print_uphex();
	// if (format == '%')
	// 	print_percent();
}

int	ft_printf(const char *format, ...)
{
	int	i;
	va_list args;
	va_start(args, format);

		i = 0;
	if (format[i] == '%')
	{
		i++;
		handle_conversion(format[i], args);
	}

}

int main()
{
	int x = 42;
	int *p = &x;
	char hex = "0123456789abcdef";
	ft_printf("%s", "opada");
	return 0;
}
