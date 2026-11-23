/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:49:36 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/20 22:07:17 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_strlen(char *s)
{
	size_t	j;

	j = 0;
	while (s[j])
		j++;
	return (j);
}

int	ft_print_str(char *s, int fd)
{
	size_t	i;

	if (!s)
		s = "(null)";
	i = 0;
	while (i < ft_strlen(s))
	{
		if (ft_print_char(s[i], fd) == -1)
			return (-1);
		i++;
	}
	return ((int)i);
}
