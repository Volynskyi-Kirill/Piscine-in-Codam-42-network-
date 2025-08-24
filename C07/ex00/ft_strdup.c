/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 14:31:55 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/19 15:43:42 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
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

// int	main(void)
// {
// 	char	src[] = "hello world!";
// 	char	*strdup_target;
// 	char	*ft_strdup_target;

// 	strdup_target = strdup(src);
// 	ft_strdup_target = ft_strdup(src);
// 	printf("strdup_target: %s\n", strdup_target);
// 	printf("ft_strdup_target: %s\n", ft_strdup_target);
// 	return (0);
// }
