/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 16:01:55 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/07/31 16:34:21 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n);

void	ft_is_negative(int n)
{
	char	negative_result;
	char	positive_result;

	positive_result = 'P';
	negative_result = 'N';
	if (n >= 0)
	{
		write(1, &positive_result, 1);
	}
	else
	{
		write(1, &negative_result, 1);
	}
}

// int	main(void)
// {
// 	ft_is_negative(5);
// 	ft_is_negative(-5);
// 	return (0);
// }
