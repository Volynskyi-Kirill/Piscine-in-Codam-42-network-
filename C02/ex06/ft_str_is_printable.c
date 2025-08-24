/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:41:59 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/07 14:47:18 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	res;
	int	i;

	res = 1;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < ' ' || str[i] > '~')
		{
			res = 0;
		}
		i++;
	}
	return (res);
}

// int	main(void)
// {
// 	char	un_printable;

// 	un_printable = 3;
// 	printf("ft_str_is_printable: %i\n", ft_str_is_printable("abcdi"));
// 	// 1
// 	printf("ft_str_is_printable: %i\n", ft_str_is_printable("safhb&"));
// 	// 1
// 	printf("ft_str_is_printable: %i\n", ft_str_is_printable(""));
// 	// 1
// 	printf("ft_str_is_printable: %i\n", ft_str_is_printable("124"));
// 	// 1
// 	printf("ft_str_is_printable: %i\n", ft_str_is_printable(&un_printable));
// 	// 0
// 	return (0);
// }
