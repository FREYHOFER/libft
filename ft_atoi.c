/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 21:27:15 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/22 14:54:32 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_atoi(const char *p)
{
	int		res;
	int		mult;
	char	*str;

	str = (char *)p;
	res = 0;
	mult = 1;
	while (*str == '\f' || *str == '\n' || *str == '\r' || *str == '\t'
		|| *str == '\v' || *str == ' ')
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			mult = -mult;
		str++;
	}
	while (*str >= '0' && '9' >= *str)
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res * mult);
}
