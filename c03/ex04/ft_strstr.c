/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafedory <mafedory@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 21:26:44 by mafedory          #+#    #+#             */
/*   Updated: 2025/09/10 21:56:34 by mafedory         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	while(str[i])
	{
		k = i;
		j = 0;
		while(str[i] == to_find[j] && to_find[j])
		{
			i++;
			j++;
		}
		if(to_find[j] == '\0')
			return(&str[k]);
		i = k + 1;
	}
	return (NULL);
}

int main()
{
	char s1[20] = "iok";
	char s2[20] = "milion";
	char s3[20] = "milion";

	char *p = ft_strstr(s2, s1);
	char *p2 = strstr(s2, s1);
	printf("%p\n%p\n", p, p2);
}

//dziala, ale sprawdz, czy null nie potrzebuje biblioteki tak ->  locale. h , stddef. h , stdio. h , stdlib