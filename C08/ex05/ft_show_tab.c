/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 17:37:04 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/21 17:48:44 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
// #include <stdlib.h>
#include <unistd.h>

// int	str_len(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while (str[i] != 0)
// 	{
// 		i++;
// 	}
// 	return (i);
// }

// char	*ft_strdup(char *src)
// {
// 	int		i;
// 	char	*ptr_result;
// 	int		src_length;

// 	src_length = str_len(src);
// 	i = 0;
// 	ptr_result = (char *)malloc(sizeof(char) * (src_length + 1));
// 	if (!ptr_result)
// 	{
// 		return (NULL);
// 	}
// 	while (src[i] != 0)
// 	{
// 		ptr_result[i] = src[i];
// 		i++;
// 	}
// 	ptr_result[i] = '\0';
// 	return (ptr_result);
// }

// struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
// {
// 	int			i;
// 	t_stock_str	*tab;
// 	t_stock_str	s;

// 	tab = malloc(sizeof(t_stock_str) * (ac + 1));
// 	if (!tab)
// 	{
// 		return (NULL);
// 	}
// 	i = 0;
// 	while (i < ac)
// 	{
// 		s.size = str_len(av[i]);
// 		s.str = av[i];
// 		s.copy = ft_strdup(av[i]);
// 		tab[i] = s;
// 		i++;
// 	}
// 	s.size = 0;
// 	s.str = NULL;
// 	s.copy = NULL;
// 	tab[i] = s;
// 	return (tab);
// }

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	int	last_number;

	if (nb == 0)
	{
		ft_putchar('0');
		return ;
	}
	last_number = nb % 10;
	if (nb / 10 != 0)
	{
		ft_putnbr(nb / 10);
	}
	if (last_number > 0)
	{
		ft_putchar(last_number + '0');
	}
	else
	{
		if ((nb / 10) == 0)
		{
			ft_putchar('-');
		}
		ft_putchar(-last_number + '0');
	}
}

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

void	ft_show_tab(struct s_stock_str *par)
{
	int	i;

	i = 0;
	while (par[i].str != NULL)
	{
		ft_putstr(par[i].str);
		write(1, "\n", 1);
		ft_putnbr(par[i].size);
		write(1, "\n", 1);
		ft_putstr(par[i].copy);
		write(1, "\n", 1);
		i++;
	}
}

// int	main(void)
// {
// 	char		*arr[] = {"str1", "str2", "str3"};
// 	t_stock_str	*tab;

// 	tab = ft_strs_to_tab(3, arr);
// 	ft_show_tab(tab);
// 	return (0);
// }
