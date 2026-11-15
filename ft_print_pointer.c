/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_pointer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:03:26 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/15 16:56:05 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

void ft_print_hex(unsigned long address)
{
    char *hex;
    unsigned long val;

    hex = "0123456789abcdef";

    if (address >= 16)
        ft_print_hex(address / 16);

    val = address % 16;
    write(1, &hex[val], 1);
}

void	ft_print_pointer(void *p)
{
	unsigned long	address;

	address = (unsigned long)p;
	write(1, "0x", 2);
	ft_print_hex(address);
}