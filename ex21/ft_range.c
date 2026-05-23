/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhannsil <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 17:33:03 by jhannsil          #+#    #+#             */
/*   Updated: 2026/05/19 17:33:05 by jhannsil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	size;
	int	i;

	if (min >= max)
		return (NULL);
	size = max - min;
	arr = (int *)malloc(sizeof(int) * size);
	if (!arr)
		return (NULL);
	i = 0;
	while (min < max)
	{
		arr[i] = min;
		min++;
		i++;
	}
	return (arr);
}

// int main(void)
// {
//     int *tab;
//     int i;
//     int min = 2;
//     int max = 6;

//     tab = ft_range(min, max);

//     i = 0;
//     while (i < (max - min))
//     {
//         printf("%d\n", tab[i]);
//         i++;
//     }

//     free(tab);
// }