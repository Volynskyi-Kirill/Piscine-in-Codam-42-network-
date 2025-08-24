/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:18:52 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/07 14:29:53 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	res;
	int	i;

	res = 1;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 'A' || (str[i] > 'Z' && str[i] < 'a') || str[i] > 'z')
		{
			res = 0;
		}
		i++;
	}
	return (res);
}

// int	main(void)
// {
// 	printf("Is alphabet: %i\n", ft_str_is_alpha("abcdi"));  // 1
// 	printf("Is alphabet: %i\n", ft_str_is_alpha("safhb&")); // 0
// 	printf("Is alphabet: %i\n", ft_str_is_alpha(""));       // 1
// 	printf("Is alphabet: %i\n", ft_str_is_alpha("124"));    // 0

// 	return (0);
// }
