/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 15:32:56 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/07/31 16:37:42 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void);

void	ft_print_numbers(void)
{
	char	firs_digits;
	char	last_digits;

	firs_digits = '0';
	last_digits = '9';
	while (firs_digits <= last_digits)
	{
		write(1, &firs_digits, 1);
		firs_digits++;
	}
}

// int	main(void)
// {
// 	ft_print_numbers();
// 	return (0);
// }
