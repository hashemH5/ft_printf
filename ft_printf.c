/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halbit <halbit@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 19:46:42 by halbit            #+#    #+#             */
/*   Updated: 2025/09/11 20:56:51 by halbit           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int format_arg(char c,va_list args)
{
    if (c == '%')
    {
	    write(1, "%", 1);
        return(1);
    }
    else if (c == 'c')
        return(pf_putchar(va_arg(args, int)));
    else if (c == 's')
        return(pf_putstr(va_arg(args, char*)));
    else if (c == 'd' || c == 'i')
        return(pf_putnbr(va_arg(args, int)));
    else if (c == 'u')
        return(pt_putuns(va_arg(args,unsigned int)));
    else if (c == 'x')
        return(pf_puthexa(va_arg(args, unsigned int ), 0));
    else if (c == 'X')
        return(pf_puthexa(va_arg(args, unsigned int ), 1));
    else if (c == 'p')
		return (pt_putptr(va_arg(args, void*)));
    return (-1);
}

int ft_printf(const char *input, ...)
{
    va_list args;
    int a;
    int i;
    
    va_start(args, input);
    a = 0;
    i = 0;
    while (*input != 0)
    {
        if (*input == '%')
        {
            i = format_arg(*(++input), args);
            if (i == -1)
                return(-1);
            a += i;
        }
        else
        {
            pf_putchar(*input);
            a++;
        }
        input++;
    }
    va_end(args);
    return(a);
}
