/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 23:27:13 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/21 23:32:36 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	*ft_range(int min, int max)
{
	int	i;
	int	*num_arr;

	if (min >= max)
		return (NULL);
	num_arr = malloc((max - min) * sizeof(int));
	if (!num_arr)
		return (NULL);
	i = 0;
	while (i < (max - min))
	{
		num_arr[i] = min++;
		i++;
	}
	return (num_arr);
}
