/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlodenot <jlodenot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 06:24:08 by marvin            #+#    #+#             */
/*   Updated: 2026/12/29 21:05:29 by jlodenot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

#include <stdarg.h>

int	ft_printf(const char *format, ...)
{
	int		i;
	int		printed;
	char	c;
	va_list	args;
	va_start	(args, format);
	
	i = 0;
	printed = 0;
	while( format[i])
	{
		c = format[i];
		if (c == '%')
		{
			i++;
			c = format[i];
			if (c == '%')
			{
				i++;
				printed += write(1, &c, 1);
			}
			else if (c == 'c')
			{
				c = va_arg(args, int);
				printed += write(1, &c, 1);
				i++;
			}
			continue;
		}
		printed += write(1, &c, 1);
		i++;
	}
	va_end (args);
	return (printed);
}

#include <stdio.h>

int main(void)
{
    int result;

    result = ft_printf("Hello World%% %c!\n", 'A');
    printf("Retour : %d\n", result);
    return (0);
}