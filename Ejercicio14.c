#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10];
	for (int i = 0; i < 10; i++)
	{
		do
		{
			printf("Ingrese un numero entre 1 y 10: ");	
			scanf("%d",&v[i]);
		} while (v[i] >= 1 && v[i] <= 10);
	}
	printf("\nVector: ");
	for (int i = 0; i < 10; i++)
	{
		printf("%d ",v[i]);
	}

	printf("\n");
	system("pause");
	return 0;
}
