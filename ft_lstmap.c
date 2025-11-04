/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 19:21:07 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/24 14:48:08 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*start;
	t_list	*new;

	if (!lst || !f || !del)
		return (NULL);
	start = NULL;
	while (lst)
	{
		new = ft_lstnew(f(lst->content));
		if (!new)
		{
			ft_lstclear(&start, del);
			return (NULL);
		}
		else
			ft_lstadd_back(&start, new);
		lst = lst->next;
	}
	return (start);
}
/*
void	del(void *del)
{
	// if ("")
	free(del);
}

void *is_upper(void* test)
{
	(void) test;
	return (void *) 1;
}

int	main()
{
	t_list	*head;

	head = ft_lstnew((void *)"a");
	ft_lstadd_back(&head, ft_lstnew((void *)"b"));
	ft_lstadd_back(&head, ft_lstnew((void *)"c"));
	ft_lstadd_back(&head, ft_lstnew((void *)"3"));

	ft_lstmap(head, &is_upper, &del);

	while(head)
	{
		printf("%s", (char *) head->content);
		head = head->next;
	}
}*/
