/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jparteep <jparteep@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 22:42:50 by jparteep          #+#    #+#             */
/*   Updated: 2026/05/28 23:03:17 by jparteep         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	size;
	int	i;

	if (min >= max)
	{
		*range = (NULL);
		return (0);
	}
	size = max - min;
	*range = malloc(size * sizeof(int));
	if (*range == NULL)
		return (-1);
	i = 0;
	while (i < size)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (size);
}

// int	main(void)
// {
// 	int	*arr;   /* กล่องเปล่าสำหรับรับอาร์เรย์ */
// 	int	size;   /* ตัวแปรรับค่าขนาดอาร์เรย์ที่ return กลับมา */
// 	int	i;

// 	printf("--- Test Case 1: Normal (min=1, max=5) ---\n");
// 	size = ft_ultimate_range(&arr, 1, 5);
// 	printf("Returned Size: %d\n", size);

// 	if (size > 0 && arr != NULL)
// 	{
// 		printf("Result Array: ");
// 		i = 0;
// 		while (i < size)
// 		{
// 			printf("%d ", arr[i]);
// 			i++;
// 		}
// 		printf("\n");
// 		free(arr); /* จองแล้วต้องคืน! */
// 	}
// 	printf("\n--- Test Case 2: Error/Edge Case (min=10, max=5) ---\n");
// 	size = ft_ultimate_range(&arr, 10, 5);
// 	printf("Returned Size: %d\n", size);
// 	if (arr == NULL)
// 	{
// 		printf("Pointer is NULL (Correct!)\n");
// 	}

// 	return (0);
// }