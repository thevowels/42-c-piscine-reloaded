/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aphyo-ht <aphyo-ht@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 20:11:03 by aphyo-ht          #+#    #+#             */
/*   Updated: 2025/08/25 15:15:22 by aphyo-ht         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	range;
	int	*ints;
	int	index;

	if (min >= max)
	{
		return (NULL);
	}
	range = max - min;
	index = 0;
	ints = malloc(sizeof(int) * range);
	while (index < range)
	{
		ints[index] = min + index;
		index++;
	}
	return (ints);
}

/*
#include <stdio.h>

int	main(void)
{
	int	*ints;
	int	index;
	int	min;
	int	max;

	min = 3;
	max = 10;
	index = 0;
	ints = ft_range(3,10);
	printf("Pointer is %p\n", ints);
	while(index < max - min)
	{
		printf("Value at position %i is %i.\n", index, ints[index]);
		index++;
	}
}
*/