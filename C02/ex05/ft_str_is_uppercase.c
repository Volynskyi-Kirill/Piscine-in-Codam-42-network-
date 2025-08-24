/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:39:49 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/07 14:40:58 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	res;
	int	i;

	res = 1;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 'A' || str[i] > 'Z')
		{
			res = 0;
		}
		i++;
	}
	return (res);
}

// int	main(void)
// {
// 	printf("ft_str_is_uppercase: %i\n", ft_str_is_uppercase("DFDFDF")); // 1
// 	printf("ft_str_is_uppercase: %i\n", ft_str_is_uppercase("DDFDf"));  // 0
// 	printf("ft_str_is_uppercase: %i\n", ft_str_is_uppercase(""));       // 1
// 	printf("ft_str_is_uppercase: %i\n", ft_str_is_uppercase("124Df"));  // 0
// 	return (0);
// }
