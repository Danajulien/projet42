/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:35:09 by marvin            #+#    #+#             */
/*   Updated: 2026/11/29 17:35:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void del_all(t_list **lst, void (*del)(void *))
{
    t_list *next;
    while(lst != NULL)
    {
        next = (*lst)->next;
        del((*lst)->content);
        *lst = next;
    }
	free(*lst);
	*lst = NULL;
}

t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
    t_list *new_head;
	t_list *p;

    t_list *node;
	new_head = NULL;
    while(lst != NULL)
    {
		
    }
    ft_lstdelone
}

node = malloc(sizeof(t_list));
		if(node == NULL)
		{
			del_all(&new_lst, del);
			return (NULL);
		}
		node->content = lst->content;
		node->next = NULL;
		f(node->content);
		p = node;
        lst = lst->next;