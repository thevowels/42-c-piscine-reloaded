/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aphyo-ht <aphyo-ht@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 17:40:48 by aphyo-ht          #+#    #+#             */
/*   Updated: 2025/08/25 18:43:49 by aphyo-ht         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_putstr(char *str)
{
	while (*str)
	{
		ft_putchar(*str);
		str++;
	}
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2)
	{
		if (*s1 != *s2)
		{
			return (*s1 - *s2);
		}
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

void	ft_swap(char **a, char **b)
{
	char	*tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void	sort_words(int length, char **words)
{
	int	i;
	int	max;

	while (length)
	{
		max = 0;
		i = 1;
		while (i <= length)
		{
			if (ft_strcmp(words[i], words[max]) < 0)
				max = i;
			i++;
		}
		ft_swap(&words[length], &words[max]);
		length--;
	}
}

int	main(int argc, char **argv)
{
	if (argc > 1)
	{
		argv++;
		argc -= 2;
		sort_words(argc, argv);
		while (argc >= 0)
		{
			ft_putstr(argv[argc]);
			ft_putchar('\n');
			argc--;
		}
	}
	return (0);
}
