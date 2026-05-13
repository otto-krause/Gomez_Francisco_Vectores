#include <stdio.h>
#include <stdlib.h>
int main()
{
	int edades[10];
	for (int i = 0; i < 10; i++)
	{
		printf("Ingrese una edad: ");
		scanf("%d",&edades[i]);
	}
	for (int i = 0; i < 10; i++)
	{
		for (int i2 = 0; i2 < 10 - i; i2++)
		{
			if (edades[i2] > edades[i2 + 1])
			{
				int temp = edades[i2];
				edades[i2] = edades[i2 + 1];
				edades[i2 + 1] = temp;
			}
		}
	}
	printf("Edades mayores a 18: ");
	for (int i = 0; i < 10; i++)
	{
		if (edades[i] > 18)
		{
			printf("%d ",edades[i]);
		}
	}
	printf("\n");
	system("pause");
	return 0;
}
