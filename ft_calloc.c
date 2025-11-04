/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@42.student.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 20:05:10 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/22 08:13:29 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	if (size != 0 && nmemb > INT_MAX / size)
		return (NULL);
	p = malloc(size * nmemb);
	if (!p)
		return (NULL);
	while (i < size * nmemb)
	{
		p[i] = 0;
		i++;
	}
	return (p);
}
