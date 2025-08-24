/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kvolynsk <kvolynsk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 16:38:35 by kvolynsk          #+#    #+#             */
/*   Updated: 2025/08/11 14:27:07 by kvolynsk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdio.h>

bool	is_alphabet(char c)
{
	return (!(c < 'A' || (c > 'Z' && c < 'a') || c > 'z'));
}

bool	is_number(char c)
{
	return (!(c < '0' || c > '9'));
}

void	to_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
}

void	loop(char *str, bool in_word, int *word_start)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!is_alphabet(str[i]) && !is_number(str[i]) && in_word)
		{
			if ((str[*word_start] >= 'a' && str[*word_start] <= 'z'))
				str[*word_start] -= 32;
			while (str[i] && !is_alphabet(str[i]) && !is_number(str[i]))
				i++;
			*word_start = i;
			in_word = false;
		}
		if (is_alphabet(str[i]) || is_number(str[i]))
		{
			if (!in_word)
				*word_start = i;
			in_word = true;
		}
		i++;
	}
}

char	*ft_strcapitalize(char *str)
{
	int		i;
	int		word_start;
	bool	in_word;

	i = 0;
	word_start = 0;
	in_word = false;
	to_lowercase(str);
	loop(str, in_word, &word_start);
	if ((str[word_start] >= 'a' && str[word_start] <= 'z'))
		str[word_start] -= 32;
	return (str);
}

// int	main(void)
// {
// 	char	my_string[] = "hi, how are you? 42words forty-two; fifty+and+one";
// 	char test1[] = "";
// 	char test2[] = "HELLO";
// 	char test3[] = "hello";
// 	char test4[] = "   hello";
// 	char test5[] = "a";

// 	printf("ft_strcapitalize: %s\n", ft_strcapitalize(my_string));
// 	printf("ft_strcapitalize: %s\n", ft_strcapitalize(test1));
// 	printf("ft_strcapitalize: %s\n", ft_strcapitalize(test2));
// 	printf("ft_strcapitalize: %s\n", ft_strcapitalize(test3));
// 	printf("ft_strcapitalize: %s\n", ft_strcapitalize(test4));
// 	printf("ft_strcapitalize: %s\n", ft_strcapitalize(test5));

// 	return (0);
// }
