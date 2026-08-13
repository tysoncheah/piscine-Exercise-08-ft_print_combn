/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyi-chao <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 11:16:56 by cyi-chao          #+#    #+#             */
/*   Updated: 2026/08/13 16:25:04 by cyi-chao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdbool.h>
#include <inttypes.h>

int	is_last_comb(char c, int n)
{
	return c - '0' == 10 - n;
}

void	backtrack(char *s, int idx, int n)
{
	if (idx == n)
	{	
		while (*s != '\0')
			write(1, s++, 1);
		*s = s[0];
		is_last_comb(s[0], n) ? write(1, ".", 1) : write(1, ", ", 2);
	}
	else
	{
		s[idx] = (s[idx - 1] + 1);
		//ft_char(s[idx])
		while (s[idx] <= '9')
		{
			backtrack(s, idx + 1, n);
			s[idx]++;
		}
	}
}

void	ft_print_combn(int n)
{
	char	s[11];
	int		i;

	i = 0;
	while (i < 11)
	{
		s[i] = '\0';
		i++;
	}
	s[0] = '/';
	if (n <= 0 || n > 10)
		return ;
	backtrack(s + 1, 0, n);
}

int	main(void)
{
	ft_print_combn(1);
}
