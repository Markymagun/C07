/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jparteep <jparteep@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 22:43:30 by jparteep          #+#    #+#             */
/*   Updated: 2026/05/28 23:26:39 by jparteep         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

// #include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_compute_length(int size, char **strs, char *sep)
{
	int	total_len;
	int	i;

	if (size == 0)
		return (0);
	total_len = ft_strlen(sep) * (size - 1);
	i = 0;
	while (i < size)
	{
		total_len = total_len + ft_strlen(strs[i]);
		i++;
	}
	return (total_len);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;
	int		total_len;
	int		i;

	total_len = ft_compute_length(size, strs, sep);
	result = malloc(total_len + 1);
	if (result == NULL)
		return (NULL);
	result[0] = '\0';
	i = 0;
	while (i < size)
	{
		ft_strcat(result, strs[i]);
		if (i < size - 1)
			ft_strcat(result, sep);
		i++;
	}
	return (result);
}

// char	*ft_strjoin(int size, char **strs, char *sep)
// {
// 	char	*result;
// 	int		total_len;
// 	char	*null;
// 	int		i;

// 	if (size == 0)
// 	{
// 		null = malloc(1);
// 		if (null == NULL)
// 			return (null);
// 		null[0] = '\0';
// 		return (null);
// 	}
// 	total_len = ft_compute_length(size, strs, sep);
// 	result = malloc(total_len + 1);
// 	if (result == NULL)
// 		return (NULL);
// 	result[0] = '\0';
// 	i = 0;
// 	while (i < size)
// 	{
// 		ft_strcat(result, strs[i]);
// 		if (i < size - 1)
// 		{
// 			ft_strcat(result, sep);
// 		}
// 		i++;
// 	}
// 	return (result);
// }

// int	main(void)
// {
// 	char	*strs[4];
// 	char	*sep;
// 	char	*result;

// 	/* --- Test Case 1: ต่อคำปกติ --- */
// 	strs[0] = "Hello";
// 	strs[1] = "42";
// 	strs[2] = "Bangkok";
// 	strs[3] = "Thailand";
// 	sep = " *** ";

// 	printf("--- Test Case 1: Normal Join ---\n");
// 	result = ft_strjoin(4, strs, sep);
// 	if (result != NULL)
// 	{
// 		printf("Result : %s\n", result);
// 		free(result); /* จองมาต้องคืน! */
// 	}

// 	/* --- Test Case 2: กรณี size เป็น 0 --- */
// 	printf("\n--- Test Case 2: Size = 0 ---\n");
// 	result = ft_strjoin(0, strs, sep);
// 	if (result != NULL)
// 	{
// 		printf("Result (should be empty): [%s]\n", result);
// 		free(result);
/* ถ้าคุณ malloc(1) ได้ถูกต้อง มันต้อง free ได้โดยไม่พัง */
// 	}

// 	/* --- Test Case 3: กรณีมีแค่ 1 คำ (ไม่ควรมีตัวคั่น) --- */
// 	printf("\n--- Test Case 3: Size = 1 ---\n");
// 	result = ft_strjoin(1, strs, sep);
// 	if (result != NULL)
// 	{
// 		printf("Result : %s\n", result);
// 		free(result);
// 	}

// 	return (0);
// }

// size = จน.คำ