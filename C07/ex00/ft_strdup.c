/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: markymagun <markymagun@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 15:38:16 by markymagun        #+#    #+#             */
/*   Updated: 2026/05/19 15:43:28 by markymagun       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	char	*dest;
	int		j;

	i = 0;
	while (src[i] != '\0')
	{
		i++;
	}
	dest = malloc(i + 1);
	if (dest == NULL)
		return (NULL);
	j = 0;
	while (src[j] != '\0')
	{
		dest[j] = src[j];
		j++;
	}
	dest[j] = '\0';
	return (dest);
}

//เราใช้ malloc จองพื้นที่สร้างรถไฟขบวนใหม่ชื่อ dest

// ทำไมต้อง i + 1? เพราะเราต้องเผื่อที่ว่าง 1 ช่อง
// ไว้ใส่ป้าย \0 ให้ขบวนใหม่ด้วย

// การดัก Error (if dest == NULL): ถ้าโรงงานบอกว่า
// "ไม้หมด สร้างตู้รถไฟให้ไม่ได้"
// (malloc คืนค่า NULL) เราก็จะยกเลิกงานและส่ง NULL กลับไปทันที
// เพื่อไม่ให้โปรแกรมพัง

// int	main(void)
// {
// 	char	*src;
// 	char	*dest;

// 	/* 1. เตรียมสตริงต้นฉบับ */
// 	src = "Hello, 42 Bangkok!";

// 	/* 2. เรียกใช้ฟังก์ชันของเรา */
// 	dest = ft_strdup(src);

// 	/* 3. เช็คว่าถ้า malloc พัง ให้โปรแกรมหยุดการทำงาน */
// 	if (dest == NULL)
// 	{
// 		printf("Error: Malloc failed!\n");
// 		return (1);
// 	}

// 	/* 4. ลองปริ้นเทียบกันดูว่าร่างโคลนเหมือนต้นฉบับไหม */
// 	printf("Source      : %s\n", src);
// 	printf("Destination : %s\n", dest);

// 	/* 5. กฎเหล็ก: จองแล้วต้องคืน!
// 		พื้นที่ dest ถูกสร้างจาก malloc ใน ft_strdup
// 		เมื่อใช้เสร็จแล้ว เราต้องสั่ง free เสมอ เพื่อป้องกัน Memory Leak */
// 	free(dest);

// 	return (0);
// }