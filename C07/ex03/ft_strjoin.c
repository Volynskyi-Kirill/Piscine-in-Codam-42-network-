/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:53:24 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/20 16:53:14 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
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

void	str_cat(char *dest, char *src)
{
	int	i;
	int	dest_len;

	i = 0;
	dest_len = str_len(dest);
	while (src[i] != 0)
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	dest[dest_len + i] = '\0';
}

int	calculate_strs_len(int size, char **strs, char *sep)
{
	int	strs_len;
	int	sep_len;
	int	i;

	i = 0;
	strs_len = 0;
	sep_len = str_len(sep);
	while (i < size)
	{
		strs_len += str_len(strs[i]);
		i++;
	}
	strs_len += ((size * sep_len) - sep_len);
	return (strs_len);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		strs_len;
	int		i;
	char	*result;

	if (size == 0)
	{
		result = (char *)malloc(sizeof(char) * 1);
		result[0] = '\0';
		return (result);
	}
	strs_len = calculate_strs_len(size, strs, sep);
	result = (char *)malloc(sizeof(char) * (strs_len + 1));
	result[0] = '\0';
	i = 0;
	while (i < size)
	{
		str_cat(result, strs[i]);
		if (i < size - 1)
			str_cat(result, sep);
		i++;
	}
	return (result);
}

// int	main(void)
// {
// 	char	*strs[] = {"str1", "str2", "str3"};
// 	char	sep[] = ", ";
// 	int		size;

// 	size = 3;
// 	printf("%s", ft_strjoin(size, strs, sep));
// 	return (0);
// }
