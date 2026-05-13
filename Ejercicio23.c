#include <stdio.h>
#include <stdlib.h>
int main()
{
	int nums[5];
	for (int i = 0; i < 5; i++)
	{
		printf("Ingrese un numero: ");
		scanf("%d",&nums[i]);
	}
	for (int i = 0; i < 5; i++)
	{
		for (int i2 = 0; i2 < 5 - i; i2++)
		{
			if (nums[i2] > nums[i2 + 1])
			{
				int temp = nums[i2];
				nums[i2] = nums[i2 + 1];
				nums[i2 + 1] = temp;
			}
		}
	}
	printf("Numeros ordenados de menor a mayor: ");
	for (int i = 0; i < 5; i++)
	{
		printf("%d ",nums[i]);
	}
	printf("\n");
	system("pause");
	return 0;
}
