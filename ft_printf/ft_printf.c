/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 06:24:08 by marvin            #+#    #+#             */
/*   Updated: 2026/12/29 06:24:08 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_printf(const char *format, ...)
{
    int	i;
	int printed;
	char	c;

	i = 0;
	printed = 0;
	while(format[i])
	{
		c = format[i];
		if(c == '%')
		{
			i++;
			c = format[i];
			if (c == '%')
			{
				i++;
				printed += write(1, &c, 1);
			}
			continue;
		}

		c = format[i];
		printed += write(1, &c, 1);
		i++;
	}
	return (printed);
}

#include <stdio.h>

int main(void)
{
    int result;

    result = ft_printf("Hello World!%\n");
    printf("Retour : %d\n", result);
    return (0);
}