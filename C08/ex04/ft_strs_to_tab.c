/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 16:48:21 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/21 17:49:01 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i] != 0)
	{
		i++;
	}
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	char	*ptr_result;
	int		src_length;

	src_length = str_len(src);
	i = 0;
	ptr_result = (char *)malloc(sizeof(char) * (src_length + 1));
	if (!ptr_result)
	{
		return (NULL);
	}
	while (src[i] != 0)
	{
		ptr_result[i] = src[i];
		i++;
	}
	ptr_result[i] = '\0';
	return (ptr_result);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int			i;
	t_stock_str	*tab;
	t_stock_str	s;

	tab = malloc(sizeof(t_stock_str) * (ac + 1));
	if (!tab)
	{
		return (NULL);
	}
	i = 0;
	while (i < ac)
	{
		s.size = str_len(av[i]);
		s.str = av[i];
		s.copy = ft_strdup(av[i]);
		tab[i] = s;
		i++;
	}
	s.size = 0;
	s.str = NULL;
	s.copy = NULL;
	tab[i] = s;
	return (tab);
}

// int	main(void)
// {
// 	char		*arr[] = {"str1", "str2", "str3"};
// 	t_stock_str	*tab;

// 	tab = ft_strs_to_tab(3, arr);
// 	return (0);
// }
