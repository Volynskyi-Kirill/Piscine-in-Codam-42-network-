/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:36:52 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/07 14:38:27 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	res;
	int	i;

	res = 1;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 'a' || str[i] > 'z')
		{
			res = 0;
		}
		i++;
	}
	return (res);
}

// int	main(void)
// {
// 	printf("ft_str_is_lowercase: %i\n", ft_str_is_lowercase("abcdi"));  // 1
// 	printf("ft_str_is_lowercase: %i\n", ft_str_is_lowercase("safhbF")); // 0
// 	printf("ft_str_is_lowercase: %i\n", ft_str_is_lowercase(""));       // 1
// 	printf("ft_str_is_lowercase: %i\n", ft_str_is_lowercase("124"));    // 0

// 	return (0);
// }
