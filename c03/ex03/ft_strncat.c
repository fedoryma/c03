/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafedory <mafedory@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:20:10 by mafedory          #+#    #+#             */
/*   Updated: 2025/09/10 21:25:55 by mafedory         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	j = 0;
	i = 0;
	while (src[i] && i < nb)
	{
		while(dest[j])
			j++;
		dest[j] = src[i];
		i++;
		j++;
	}
	dest[j] = '\0';
}

int	main()
{
	char s1[20] = "Anakonda";
	char s2[20] = "milion";
	char s3[20] = "milion";

	ft_strncat(s2, s1, 5);
	strncat(s3, s1, 5);
	printf("%s\n%s\n", s2, s3);
	
}