/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlodenot <jlodenot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 00:43:08 by jlodenot          #+#    #+#             */
/*   Updated: 2026/12/01 19:34:52 by jlodenot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <unistd.h>

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n < 10 && n > -10)
	{
		if (n < 0)
		{
			write(fd, "-", 1);
			c = '0' - n;
			write(fd, &c, 1);
			return ;
		}
		c = '0' + n;
		write(fd, &c, 1);
		return ;
	}
	ft_putnbr_fd(n / 10, fd);
	if (n < 0)
		c = '0' - (n % 10);
	else
		c = '0' + (n % 10);
	write (fd, &c, 1);
}
