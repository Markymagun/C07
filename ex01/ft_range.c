#include <stdlib.h>
#include <stdio.h>

int *ft_range(int min, int max)
{
    int size;
    int *arr;
    int i;

    if (min >= max)
        return (NULL);
    size = max - min;
    arr = malloc(size * sizeof(int));
    if (arr == NULL)
        return (NULL);
    i = 0;
    while (i < size)
    {
        arr[i] = min + i;
        i++;
    }
    return (arr);
}

// int	main(int argc, char **argv)
// {
// 	int	*arr;
// 	int	min;
// 	int	max;
// 	int	size;
// 	int	i;

// 	/* 1. เช็คว่าส่ง Argument มาครบไหม (ต้องมี 3 ตัวคือ: ชื่อโปรแกรม, min, max) */
// 	if (argc != 3)
// 	{
// 		printf("Usage: ./test_range <min> <max>\n");
// 		return (1);
// 	}

// 	/* 2. แปลง argv (ซึ่งเป็น char *) ให้กลายเป็นตัวเลข (int) ด้วย atoi */
// 	min = atoi(argv[1]);
// 	max = atoi(argv[2]);

// 	/* 3. เรียกใช้ฟังก์ชันของคุณ */
// 	arr = ft_range(min, max);

// 	/* 4. ป้องกัน main พัง (Segfault) กรณี ft_range คืนค่า NULL มาให้ */
// 	if (arr == NULL)
// 	{
// 		printf("Returned NULL (because min >= max or malloc failed)\n");
// 		return (1);
// 	}

// 	/* 5. main ต้องหา size เอง เพราะมองไม่เห็นตัวแปรใน ft_range */
// 	size = max - min;
// 	i = 0;
	
// 	/* 6. ภาษา C ไม่มี % สำหรับปริ้น int array จึงต้องวนลูป */
// 	printf("Result: ");
// 	while (i < size)
// 	{
// 		printf("%d ", arr[i]);
// 		i++;
// 	}
// 	printf("\n");

// 	/* 7. คืนหน่วยความจำ */
// 	free(arr);

// 	return (0);
}