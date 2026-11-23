/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_lowhex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 20:12:52 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/20 22:07:31 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_lowhex(unsigned int number)
{
	char	*hex;
	int		count;
	int		ret;

	hex = "0123456789abcdef";
	count = 0;
	if (number >= 16)
	{
		ret = ft_print_lowhex(number / 16);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = ft_print_char(hex[number % 16], 1);
	if (ret == -1)
		return (-1);
	return (count + 1);
}
