/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlodenot <jlodenot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:35:09 by marvin            #+#    #+#             */
/*   Updated: 2026/11/30 00:51:06 by jlodenot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	del_all(t_list **lst, void (*del)(void *))
{
	t_list	*next;

	if (*lst == NULL)
		return ;
	while (*lst != NULL)
	{
		next = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = next;
	}
	free(*lst);
	*lst = NULL;
}
/*
je dois creer une nouvelle liste, qui contiendra le contenue 
	de la liste 1 passe dans la fonction f 
je dois parcourir la list1 , lire son contenue
je dois creer bout a bout la list2
je dois creer un pointeur vers le debut de la liste
je dois passer dans la node cree la valeur de la node list1
je fais passer le contenue de liste 2 dans fonction f
*/

static t_list	*create_node(t_list *lst, void *(*f)(void *))
{
	t_list	*n;

	n = malloc(sizeof(t_list));
	if (n == NULL)
		return (NULL);
	n->content = f(lst->content);
	n->next = NULL;
	return (n);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_head;
	t_list	*node;
	t_list	*tail;

	if (f == NULL || del == NULL)
		return (NULL);
	new_head = NULL;
	while (lst != NULL)
	{
		node = create_node(lst, f);
		if (node == NULL)
		{
			ft_lstclear(&new_head, del);
			return (NULL);
		}
		if (new_head == NULL)
			new_head = node;
		else
			tail->next = node;
		tail = node;
		lst = lst->next;
	}
	return (new_head);
}
