/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hael-ans <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 11:36:17 by hael-ans          #+#    #+#             */
/*   Updated: 2026/12/18 09:46:37 by hael-ans         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line_bonus.h"

char	*read_buff(int fd, char **stash)
{
	char	*buff;
	char	*temp;
	int		read_bayt;

	read_bayt = 1;
	buff = malloc(BUFFER_SIZE +1);
	if (!buff)
		return (NULL);
	while (!ft_strchar(*stash, '\n') && read_bayt > 0)
	{
		read_bayt = read(fd, buff, BUFFER_SIZE);
		if (read_bayt < 0)
			return (free(buff), free(*stash), *stash = NULL, NULL);
		buff[read_bayt] = '\0';
		if (read_bayt == 0)
			break ;
		temp = ft_strjoin(*stash, buff);
		if (!temp)
			return (free(buff), free(*stash), *stash = NULL, NULL);
		free(*stash);
		*stash = temp;
	}
	free(buff);
	return (*stash);
}

char	*get_line(char **stash)
{
	char	*buff;
	char	*line;
	int		size ;

	if (!stash || !(*stash))
		return (NULL);
	else if (!(**stash))
		return (free (*stash), *stash = NULL, NULL);
	size = ft_strlen(*stash, '\n');
	if ((*stash)[size] == '\n')
		size++;
	line = ft_substr(*stash, 0, size);
	if (!line)
		return (free(*stash), *stash = NULL, NULL);
	buff = ft_substr(*stash, size, ft_strlen(*stash + size, '\0'));
	if (!buff)
		return (free(*stash), *stash = NULL, free(line), NULL);
	if (buff[0] == '\0')
	{
		free(buff);
		buff = NULL;
	}
	free(*stash);
	*stash = buff;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*save_buff[1024];
	char		*line;

	if (fd < 0 || fd >= 1024 || BUFFER_SIZE <= 0)
		return (NULL);
	if (read(fd, NULL, 0) == -1)
		return (free(save_buff[fd]), save_buff[fd] = NULL, (NULL));
	if (!save_buff[fd])
		save_buff[fd] = ft_strdup("");
	if (!save_buff[fd])
		return (NULL);
	if (!read_buff(fd, &save_buff[fd]))
		return (NULL);
	line = get_line(&save_buff[fd]);
	if (!line)
		return (NULL);
	return (line);
}
