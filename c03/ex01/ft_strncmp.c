/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafedory <mafedory@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 20:06:59 by mafedory          #+#    #+#             */
/*   Updated: 2025/09/10 21:11:04 by mafedory         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s2[i] && i + 1 < n)
	{	
		if(s1[i] != s2[i])
			return(s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}

int	main()
{
	char s1[] = "Alan";
	char s2[] = " ";

	int a = ft_strncmp(s1, s2, 5);
	int b = strncmp(s1, s2, 5);
	printf("%d\n%d\n", a, b);
	
}