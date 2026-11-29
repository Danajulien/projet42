/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 16:55:56 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 16:55:56 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void ft_lstclear(t_list **lst, void (*del)(void *))
{
    t_list *p;
    t_list *next;

    p = *lst;
    while(p != NULL)
    {
        next = p->next;
        del(p->content);
		free(p);
        p = next;
    }
	free(p);
	*lst = NULL;
}