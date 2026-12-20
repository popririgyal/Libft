/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raharas <raharas@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 17:25:02 by raharas           #+#    #+#             */
/*   Updated: 2026/11/07 20:50:44 by raharas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_elements(long int n)
{
	size_t	count;

	count = 0;
	if (n <= 0)
		count++;
	while (n != 0)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

static void	ft_fill(char *s, long int n, size_t len)
{
	if (n < 0)
	{
		s[0] = '-';
		n = -n;
	}
	if (n == 0)
		s[0] = '0';
	while (n > 0)
	{
		len--;
		s[len] = (n % 10) + '0';
		n = n / 10;
	}
}

char	*ft_itoa(int n)
{
	long int	nb;
	char		*str;
	size_t		len;

	nb = n;
	len = ft_count_elements(nb);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	ft_fill(str, nb, len);
	str[len] = '\0';
	return (str);
}
