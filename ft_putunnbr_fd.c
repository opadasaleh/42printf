/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunnbr_fd.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:08:37 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/20 21:21:09 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunnbr_fd(unsigned int n, int fd)
{
	int	ret;
	int	count;

	count = 0;
	if (n > 9)
	{
		ret = ft_putunnbr_fd(n / 10, fd);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = ft_print_char((char)((n % 10) + '0'), fd);
	if (ret == -1)
		return (-1);
	return (count + 1);
}
