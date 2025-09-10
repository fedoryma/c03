/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafedory <mafedory@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:12:20 by mafedory          #+#    #+#             */
/*   Updated: 2025/09/10 21:19:24 by mafedory         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (src[i])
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
	char s1[20] = "A";
	char s2[20] = "milion";
	char s3[20] = "milion";

	ft_strcat(s2, s1);
	strcat(s3, s1);
	printf("%s\n%s\n", s2, s3);
	
}