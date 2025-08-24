/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 15:47:45 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/07 14:09:29 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

// int	main(void)
// {
// 	char	own_destination[13];
// 	char	sys_destination[13];
// 	char	source[] = "hello world!";

// 	ft_strcpy(own_destination, source);
// 	strcpy(sys_destination, source);
// 	printf("own_destination: %s\n", own_destination);
// 	printf("sys_destination: %s\n", sys_destination);
// 	return (0);
// }
