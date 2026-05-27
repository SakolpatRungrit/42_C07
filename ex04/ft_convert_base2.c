/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_conver_base2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 23:42:12 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/28 00:26:24 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_digit_pos(int nbr, char *base, int i)
{
	int			size;
	long int	n;

	size = ft_str_len(base);
	n = nbr;
	if (n < 0)
	{
		n *= -1;
		i++;
	}
	while (n >= size)
	{
		n /= size;
		i++;
	}
	i++;
	return (i);
}

void	ft_putnbr_base(int nbr, char *base, char *convert)
{
	int	size;
	int	n;
	int	first;
	int	last;

	size = ft_str_len(base);
	last = ft_digit_pos(nbr, base, 0);
	n = nbr;
	first = 0;
	if (n < 0)
	{
		n *= -1;
		convert[0] = '-';
		first++;
	}
	last--;
	while (n >= size)
	{
		convert[last] = base[n % size];
		n /= size;
		last--;
	}
	if (n < size)
		convert[first] = base[n];
}
