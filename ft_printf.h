/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obsaleh <obsaleh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 21:21:03 by obsaleh           #+#    #+#             */
/*   Updated: 2026/11/20 22:00:38 by obsaleh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_print_char(int c, int fd);
int	ft_print_str(char *s, int fd);
int	ft_print_pointer(void *p);
int	ft_putnbr_fd(int n, int fd);
int	ft_putunnbr_fd(unsigned int n, int fd);
int	ft_print_lowhex(unsigned int number);
int	ft_print_upphex(unsigned int number);

#endif