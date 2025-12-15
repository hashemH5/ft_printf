/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_putuns.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halbit <halbit@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 22:10:59 by halbit            #+#    #+#             */
/*   Updated: 2025/09/02 22:11:52 by halbit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	pt_putuns(unsigned int n)
{
	char	c;
	long	x;
	int		a;

	x = n;
	if (x / 10)
		a = pf_putnbr(x / 10) + 1;
	c = (x % 10) + '0';
	write(1, &c, 1);
    if (x / 10)
        return(a);
    return (1);
}