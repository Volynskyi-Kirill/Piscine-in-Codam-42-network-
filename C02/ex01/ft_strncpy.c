/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 18:15:43 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/07 14:09:23 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

// int	main(void)
// {
// 	char	own_destination[13];
// 	char	sys_own_destination[13];
// 	char	source[] = "hello world!";

// 	ft_strncpy(own_destination, source, 10);
// 	strncpy(sys_own_destination, source, 10);
// 	printf("own_destination: %s\n", own_destination);
// 	printf("sys_own_destination: %s\n", sys_own_destination);
// 	return (0);
// }
