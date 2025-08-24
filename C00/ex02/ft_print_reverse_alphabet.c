/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 14:07:09 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/07/31 16:00:35 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	char	last_letter_of_alphabet;

	last_letter_of_alphabet = 'z';
	while (last_letter_of_alphabet >= 'a')
	{
		write(1, &last_letter_of_alphabet, 1);
		last_letter_of_alphabet--;
	}
}

// int	main(void)
// {
// 	ft_print_reverse_alphabet();
// 	return (0);
// }
