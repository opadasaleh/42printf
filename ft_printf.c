/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 21:10:42 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/20 21:55:13 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_conversion(char format, va_list args)
{
	if (format == 'c')
		return (ft_print_char(va_arg(args, int), 1));
	if (format == 's')
		return (ft_print_str(va_arg(args, char *), 1));
	if (format == 'p')
		return (ft_print_pointer(va_arg(args, void *)));
	if (format == 'd' || format == 'i')
		return (ft_putnbr_fd(va_arg(args, int), 1));
	if (format == 'u')
		return (ft_putunnbr_fd(va_arg(args, unsigned int), 1));
	if (format == 'x')
		return (ft_print_lowhex(va_arg(args, unsigned int)));
	if (format == 'X')
		return (ft_print_upphex(va_arg(args, unsigned int)));
	if (format == '%')
		return (ft_print_char('%', 1));
	return (0);
}

static int	print_format(const char *format, va_list args)
{
	int	i;
	int	count;
	int	ret;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			ret = handle_conversion(format[++i], args);
		else
			ret = ft_print_char(format[i], 1);
		if (ret == -1)
			return (-1);
		count += ret;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	if (!format)
		return (-1);
	va_start(args, format);
	count = print_format(format, args);
	va_end(args);
	return (count);
}
