/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 16:19:51 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/14 16:59:07 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

char	*allocation(void)
{
	char	*buff;

	buff = malloc(BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	return (buff);
}

int	has_newline(char *my_keeper, int *i)
{
	*i = 0;
	while (my_keeper[*i])
	{
		if (my_keeper[*i] == '\n')
		{
			(*i)++;
			return (1);
		}
		(*i)++;
	}
	return (0);
}

void	if_no_new_line(char **my_keeper, int *i, int fd, ssize_t *read_number)
{
	char	*buff;

	buff = allocation();
	*read_number = read(fd, buff, BUFFER_SIZE);
	while (*read_number > 0)
	{
		buff[*read_number] = '\0';
		*my_keeper = realloc_helper(*my_keeper, buff);
		if (!*my_keeper || has_newline(*my_keeper, i))
			break ;
		*read_number = read(fd, buff, BUFFER_SIZE);
	}
	free(buff);
}

char	*get_next_line(int fd)
{
	static char	*my_keeper[1024];
	char		*ptr;
	int			i;
	ssize_t		read_number;

	if (fd < 0 || fd >= 1024)
		return (NULL);
	i = 0;
	read_number = 0;
	if (my_keeper[fd] && has_newline(my_keeper[fd], &i))
		ptr = my_keeper[fd];
	else
	{
		if_no_new_line(&my_keeper[fd], &i, fd, &read_number);
		ptr = my_keeper[fd];
	}
	if (!my_keeper[fd] || read_number < 0 || my_keeper[fd][0] == '\0')
		return (free(my_keeper[fd]), my_keeper[fd] = NULL, NULL);
	my_keeper[fd] = exctarct_my_keeper(my_keeper[fd]);
	ptr[i] = '\0';
	return (ptr);
}
