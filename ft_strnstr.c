/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:59:01 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/22 14:48:58 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*p;

	p = (char *)big;
	i = 0;
	if (little[i] == 0)
		return (p);
	while (p[i] && i < len)
	{
		j = 0;
		while (little[j] == p[i + j] && i + j < len && little[j])
			j++;
		if (!little[j])
			return (p + i);
		i++;
	}
	return (NULL);
}
