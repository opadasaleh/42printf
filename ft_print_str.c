/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:49:36 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/13 13:55:58 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

size_t	ft_strlen(char *s)
{

	size_t j;

	j = 0;
	while (s[j])
		j++;
	return (j);
}

void	ft_print_str(char *s, int fd)
{
	size_t i;

	if (!s)
		return;
	i = 0;
	while (i < ft_strlen(s))
	{
		ft_print_char(s[i], fd);
		i++;
	}
}
