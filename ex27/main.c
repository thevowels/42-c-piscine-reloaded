/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aphyo-ht <aphyo-ht@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 16:56:57 by aphyo-ht          #+#    #+#             */
/*   Updated: 2025/08/26 23:01:20 by aphyo-ht         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

void	ft_puterr(char *str)
{
	while (*str)
	{
		write(2, str, 1);
		str++;
	}
}

void	ft_readfile(int fd)
{
	char	buffer[100];
	int		read_size;

	while (1)
	{
		read_size = read(fd, buffer, 100);
		if (read_size != 100)
		{
			write(1, buffer, read_size);
			break ;
		}
		else
		{
			write(1, buffer, read_size);
		}
	}
}

int	main(int argc, char **argv)
{
	int	fd;

	if (argc == 1)
	{
		ft_puterr("File name missing.\n");
		return (1);
	}
	if (argc > 2)
	{
		ft_puterr("Too many arguments.\n");
		return (1);
	}
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		ft_puterr("Cannot read file.\n");
		return (1);
	}
	ft_readfile(fd);
	if (close(fd) == -1)
		return (1);
	return (0);
}
