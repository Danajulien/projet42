/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlodenot <jlodenot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:25:47 by jlodenot          #+#    #+#             */
/*   Updated: 2026/12/01 15:34:04 by jlodenot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

static int	need_reverse(size_t n, const unsigned char *src, unsigned char *dst)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (dst == src + i)
			return (1);
		i++;
	}
	return (0);
}

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	const unsigned char	*bytes_src;
	unsigned char		*bytes_dst;
	size_t				i;
	int					reverse_copy;

	bytes_src = src;
	bytes_dst = dst;
	i = 0;
	reverse_copy = 0;
	if (n == 0)
		return (dst);
	reverse_copy = need_reverse(n, bytes_src, bytes_dst);
	while (i < n)
	{
		if (reverse_copy == 1)
			bytes_dst[n - i - 1] = bytes_src[n - i - 1];
		else
			bytes_dst[i] = bytes_src[i];
		i++;
	}
	return (dst);
}
