/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 15:20:32 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/24 14:27:18 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	char	*p;
	size_t	i;
	size_t	l;

	if (!s)
		return (NULL);
	i = 0;
	p = (char *)s;
	l = ft_strlen(p);
	while (i < len && start < l && p[start + i])
		i++;
	res = malloc(sizeof(char) * (i + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (i < len && start < l && p[start + i])
	{
		res[i] = p[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}
