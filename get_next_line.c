/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jihwkim2 <jihwkim2@student.42gyeongsan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/07 22:36:04 by jihwkim2          #+#    #+#             */
/*   Updated: 2024/05/20 18:42:08 by jihwkim2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_dobak(const char *s, int c)
{
	int	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_bungi(char **store, char *buf)
{
	char	*str;

	if (*store && **store != 0)
	{
		str = ft_substr(*store, 0, ft_strlen(*store));
		free (*store);
		*store = NULL;
		free(buf);
		buf = NULL;
		return (str);
	}
	else
	{
		free (*store);
		*store = NULL;
		free (buf);
		buf = NULL;
		return (NULL);
	}
}

char	*get_next_line(int fd)
{
	static char	*store;
	int			read_size;
	char		*str;
	char		*buf;

	if (BUFFER_SIZE <= 0 || fd < 0)
		return (0);
	buf = (char *)malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buf)
		return (0);
	buf[0] = '\0';
	while (!ft_dobak(store, '\n'))
	{
		read_size = read (fd, buf, BUFFER_SIZE);
		if (read_size >= 0)
			buf[read_size] = '\0';
		store = ft_strjoin(store, buf);
		if (read_size <= 0)
			return (ft_bungi(&store, buf));
	}
	str = ft_substr(store, 0, ft_strchr(store, '\n') + 1);
	store = ft_substr2(store, buf, ft_strchr(store, '\n') + 1,
			ft_strlen(store));
	return (str);
}
// str = ft_free(&store, &str, read_size, buf);
// 		if (read_size == 0 && !store)
// 		{
// 			buf = NULL;
// 			return (NULL);
// 		} 
// int	main(void)
// {
// 	char	*str;
// 	int	fd;
// 	fd = open("multiple_nlx5", O_RDONLY);
// 	//printf("%d",fd);
// 	while(str = get_next_line(fd))
// 	{
// 		printf("%s", str);
// 		free(str);
// 	}
// 	printf("%s", get_next_line(fd));
// 	close(fd);
// 	return 0;
// }
