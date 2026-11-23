/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:03:26 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/20 22:07:21 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hex(unsigned long address)
{
	char	*hex;
	int		count;
	int		ret;

	hex = "0123456789abcdef";
	count = 0;
	if (address >= 16)
	{
		ret = ft_print_hex(address / 16);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = ft_print_char(hex[address % 16], 1);
	if (ret == -1)
		return (-1);
	return (count + 1);
}

int	ft_print_pointer(void *p)
{
	unsigned long	address;
	int				count;

	if (!p)
		return (ft_print_str("(nil)", 1));
	address = (unsigned long)p;
	if (write(1, "0x", 2) == -1)
		return (-1);
	count = ft_print_hex(address);
	if (count == -1)
		return (-1);
	return (count + 2);
}
