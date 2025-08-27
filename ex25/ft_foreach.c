/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aphyo-ht <aphyo-ht@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 15:03:38 by aphyo-ht          #+#    #+#             */
/*   Updated: 2025/08/25 15:14:44 by aphyo-ht         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	index;

	index = 0;
	while (index < length)
	{
		f(tab[index]);
		index++;
	}
}

/*
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
int	*ft_range(int min, int max)
{
	int range;
	int *ints;
	int index;

	if(min >= max)
	{
		return NULL;
	}

	range = max - min;
	index = 0;
	ints = malloc(sizeof(int) * range);

	while(index < range)
	{
		ints[index] = min + index;
		index++;
	}
	return ints;
}

void ft_putnbr(int i)
{
	char c;
	c = '0' + i;
	write(1, &c, 1);
	
}

int	main(void)
{
	int *ints;
	int	index;
	int	min;
	int	max;
	
	min = 3;
	max = 10;
	index = 0;
	ints = ft_range(3,10);

	printf("Pointer is %p\n", ints);
	ft_foreach(ints, (max - min), &ft_putnbr);
}
*/