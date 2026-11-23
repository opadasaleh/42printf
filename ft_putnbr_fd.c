/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:08:37 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/20 21:21:05 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_fd(int n, int fd)
{
	long long	nb;
	int			count;
	int			ret;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		ret = ft_print_char('-', fd);
		if (ret == -1)
			return (-1);
		count++;
		nb = -nb;
	}
	if (nb > 9)
	{
		ret = ft_putnbr_fd((int)(nb / 10), fd);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = ft_print_char((char)((nb % 10) + '0'), fd);
	if (ret == -1)
		return (-1);
	return (count + 1);
}
