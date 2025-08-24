/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:32:58 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/07 17:56:53 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	res;
	int	i;

	res = 1;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
		{
			res = 0;
		}
		i++;
	}
	return (res);
}

// int	main(void)
// {
// 	printf("ft_is_numeric: %i\n", ft_str_is_numeric("151515")); // 1
// 	printf("ft_is_numeric: %i\n", ft_str_is_numeric("safhb&")); // 0
// 	printf("ft_is_numeric: %i\n", ft_str_is_numeric(""));       // 1
// 	printf("ft_is_numeric: %i\n", ft_str_is_numeric("sdfsdf")); // 0

// 	return (0);
// }
