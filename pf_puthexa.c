/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pf_puthexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halbit <halbit@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 21:38:53 by halbit            #+#    #+#             */
/*   Updated: 2025/09/02 23:28:10 by halbit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	pf_puthexa(unsigned long x, bool is_up)
{
    char    hex1[16] = "0123456789ABCDEF";
    char    hex2[16] = "0123456789abcdef";
    int 	c;
    
	if (x / 16)
	    c = pf_puthexa(x / 16, is_up) + 1;
    if (is_up)
        write(1, &hex1[x % 16], 1);
    else
        write(1, &hex2[x % 16], 1);
    if (x / 16)
        return(c);
    return (1);
}
/*4294967295
  123456789
int    main(void)
{
    int c;
    c = pf_puthexa(4294967295 , 1);
    ft_printf("\n%d",c);
    return (0);
}*/