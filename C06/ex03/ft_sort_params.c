/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:06:11 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/19 14:00:02 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != 0)
	{
		write(1, &str[i], 1);
		i++;
	}
}

void	print_argv(char *argv[])
{
	int	i;

	i = 1;
	while (argv[i])
	{
		ft_putstr(argv[i]);
		write(1, "\n", 1);
		i++;
	}
}

void	compare_words(char *argv[], int i, int j)
{
	char	*tmp;

	while (argv[i][j] != 0)
	{
		if (argv[i][j] > argv[i + 1][j])
		{
			tmp = argv[i];
			argv[i] = argv[i + 1];
			argv[i + 1] = tmp;
			break ;
		}
		else if (argv[i][j] < argv[i + 1][j])
			break ;
		j++;
	}
}

void	sort_argv(int argc, char *argv[])
{
	int	current_step;
	int	i;
	int	j;

	current_step = 0;
	while (current_step < argc - 1)
	{
		i = 1;
		while (argv[i + current_step + 1])
		{
			j = 0;
			compare_words(argv, i, j);
			i++;
		}
		current_step++;
	}
}

int	main(int argc, char *argv[])
{
	if (argc < 1)
	{
		return (1);
	}
	sort_argv(argc, argv);
	print_argv(argv);
	return (0);
}
