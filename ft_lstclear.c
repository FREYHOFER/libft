/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 18:54:49 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/24 14:47:20 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;
	t_list	*remove;

	if (!lst || !*lst || !del)
		return ;
	tmp = *lst;
	while (tmp->next)
	{
		remove = tmp;
		tmp = tmp->next;
		del(remove->content);
		free(remove);
	}
	del(tmp->content);
	free(tmp);
	*lst = NULL;
}
