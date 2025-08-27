/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aphyo-ht <aphyo-ht@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 18:59:36 by aphyo-ht          #+#    #+#             */
/*   Updated: 2025/08/25 21:18:40 by aphyo-ht         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	length;

	length = 0;
	while (*str)
	{
		length += 1;
		str++;
	}
	return (length);
}

/*
#include <stdio.h>

int	main(void)
{
	int	a;

	a = ft_strlen("one");
	printf("Numbers are %i ", a);
}
*/