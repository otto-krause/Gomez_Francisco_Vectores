#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[8] = {10000000,2000000,300000,40000,5000,600,70,8}, val = 0;
	printf("Ingrese un numero para buscar en el vector: ");
	scanf("%d",&val);
	for (int i = 0; i < 8; i++)
	{
		if (v[i] == val)
		{
			printf("El numero se encuentra en el indice %d del vector.",i);
			break;
		} else
		{
			if (i == 7)
			{
				printf("El numero no se encuentra en el vector.");
			}
		}
	}
	printf("\n");
	system("pause");
	return 0;
}
