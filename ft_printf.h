/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halbit <halbit@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 19:47:46 by halbit            #+#    #+#             */
/*   Updated: 2025/09/11 20:49:22 by halbit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <unistd.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>

int ft_printf(const char *input, ...);
int pf_putstr(const char *s);
int pf_putchar(char c);
int pf_putnbr(int n);
int pf_puthexa(unsigned long x, bool is_up);
int	pt_putuns(unsigned int n);
int	pt_putptr(void *ptr);

#endif
