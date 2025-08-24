/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 14:08:43 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/14 14:10:28 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != 0)
	{
		i++;
	}
	return (i);
}

// int main() {
// 	printf("%d\n", ft_strlen("hey"));
// 	printf("%d\n", ft_strlen("hi"));
// 	printf("%d\n", ft_strlen(""));

// 	return (0);
// }
