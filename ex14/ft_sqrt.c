/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aphyo-ht <aphyo-ht@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 17:34:25 by aphyo-ht          #+#    #+#             */
/*   Updated: 2025/08/25 21:17:04 by aphyo-ht         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;
	int	result;

	result = 0;
	i = 1;
	while (nb >= i)
	{
		result += 1;
		nb -= i;
		i += 2;
	}
	if (nb == 0)
		return (result);
	else
		return (0);
}

/*
#include <stdio.h>

int	main(void)
{
	int	a;

	a = ft_sqrt(1022);
	printf("Numbers are %i ", a);
}
*/