/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 01:51:06 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/28 02:30:15 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_seperator(char c, char *sep)
{
	int	i;

	i = 0;
	while (sep[i] != '\0')
	{
		if (c == sep[i])
			return (1);
		i++;
	}
	return (0);
}

int	count_words(char *str, char *sep)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (!is_seperator(str[i], sep))
		{
			count++;
			while (str[i] && !is_seperator(str[i], sep))
				i++;
		}
		else
			i++;
	}
	return (count);
}

char	*word_split(char *str, char *sep)
{
	char	*words;
	int		i;

	i = 0;
	while (str[i] && !is_seperator(str[i], sep))
		i++;
	words = (char *)malloc(sizeof(char *) * i + 1);
	if (!words)
		return (NULL);
	i = 0;
	while (str[i] && !is_seperator(str[i], sep))
	{
		words[i] = str[i];
		i++;
	}
	words[i] = '\0';
	return (words);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		j;
	char	**arr_w;

	i = 0;
	j = 0;
	arr_w = (char **)malloc(sizeof(char *) * (count_words(str, charset) + 1));
	if (!arr_w || !str || !charset)
		return (NULL);
	while (str[i])
	{
		if (!is_seperator(str[i], charset))
		{
			arr_w[j] = word_split(&str[i], charset);
			while (!is_seperator(str[i], charset) && str[i])
				i++;
			j++;
		}
		else
			i++;
	}
	arr_w[j] = 0;
	return (arr_w);
}
