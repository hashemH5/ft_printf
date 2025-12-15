/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pt_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halbit <halbit@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 23:05:49 by halbit            #+#    #+#             */
/*   Updated: 2025/09/11 18:59:26 by halbit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	pt_putptr(void *ptr)
{
	int	a;
	int	h;

	a = 0;
	h = 0;
	if (ptr == 0)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	pf_putstr("0x");
	a += 2;
	h = pf_puthexa((unsigned long)ptr, 0);
	a += h;
	return (a);
}

// #include <stdio.h>
// int    main(void)
// {
//     int a;
// 	a = 0;
//     int *b = 0;
// 	pt_putptr (b);
// 	a = printf("\n%p", b);
// 	printf("\n%i", a);
//     return (0);
// }
