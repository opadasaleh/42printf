/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:03:26 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/13 21:41:24 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void	ft_print_pointer(void *p)
{
	char			*hex;
	char			*pointer_str;
	unsigned long	address;
	unsigned long 	val;

	hex = "0123456789abcdef";
	address = (unsigned long)p;
	val = address % 16;
	ft_print_pointer(address / 16);
	write(1, &hex[val], 1);
}