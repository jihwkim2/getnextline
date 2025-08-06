/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/07 22:37:05 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/05/20 16:16:40 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

char	*ft_strjoin(char const *str1, char const *str2)
{
	char	*s;
	int		i;
	int		j;
	size_t	len;

	if (!str1 && (str2[0] == '\0'))
		return (NULL);
	len = ft_strlen((char *)str1) + ft_strlen((char *)str2);
	s = (char *)malloc(sizeof(char) * (len + 1));
	if (!s)
		return (0);
	i = 0;
	j = 0;
	while (str1 && str1[i])
		s[j++] = str1[i++];
	i = 0;
	while (str2 && str2[i])
		s[j++] = str2[i++];
	s[j] = '\0';
	if (str1)
		free((char *)str1);
	str1 = NULL;
	return (s);
}

int	ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] == c)
			return (i);
		i++;
	}
	return (0);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	i;

	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (0);
	i = 0;
	while (start < len)
	{
		str[i] = s[start];
		start++;
		i++;
	}
	str[i] = '\0';
	return ((char *)str);
}

char	*ft_substr2(char const *s, char *buf, unsigned int start, size_t len)
{
	char	*str;
	size_t	i;

	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (0);
	i = 0;
	while (start < len)
	{
		str[i] = s[start];
		start++;
		i++;
	}
	str[i] = '\0';
	free((char *)s);
	s = NULL;
	free(buf);
	buf = NULL;
	return ((char *)str);
}
