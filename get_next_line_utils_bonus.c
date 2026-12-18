/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hael-ans <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:18:25 by hael-ans          #+#    #+#             */
/*   Updated: 2026/12/17 19:20:26 by hael-ans         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line_bonus.h"

int	ft_strlen(const char *str, int c)
{
	int	i;

	i = 0;
	if (!str)
		return (-1);
	while (str[i] && str[i] != c)
		i++;
	return (i);
}

char	*ft_strchar(char *str, int c)
{
	int	i;

	i = 0;
	if (!str)
		return (NULL);
	while (str[i])
	{
		if (str[i] == c)
			return (&str[i]);
		i++;
	}
	return (NULL);
}

char	*ft_strjoin(char *dest, char *str)
{
	char	*join;

	int (size_str), (size_all), (i), (j);
	i = 0;
	j = 0;
	if (!dest || !str)
		return (NULL);
	size_str = ft_strlen(str, '\0');
	size_all = size_str;
	size_all += ft_strlen(dest, '\0');
	join = malloc(size_all +1);
	if (!join)
		return (NULL);
	while (dest[i])
	{
		join[i] = dest[i];
		i++;
	}
	while (str[j])
	{
		join[i] = str[j];
		i++;
		j++;
	}
	return (join[i] = '\0', join);
}

char	*ft_strdup(const char *s)
{
	char	*new_s;
	int		size;
	int		i;

	i = 0;
	if (!s)
		return (NULL);
	size = ft_strlen(s, '\0');
	new_s = malloc(size +1);
	if (!new_s)
		return (NULL);
	while (s[i] && i < size)
	{
		new_s[i] = s[i];
		i++;
	}
	new_s[size] = '\0';
	return (new_s);
}

char	*ft_substr(char const *s, unsigned int start, unsigned int len)
{
	unsigned int	size;
	char			*buff;
	unsigned int	i;

	i = 0;
	if (!s)
		return (NULL);
	size = ft_strlen(s, '\0');
	if (start > size)
		return (ft_strdup(""));
	if (len > size - start)
		len = size - start ;
	buff = malloc(len + 1);
	if (!buff)
		return (NULL);
	while (i < len)
	{
		buff[i] = s[start];
		i++;
		start++;
	}
	buff[len] = '\0';
	return (buff);
}
