#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[7] = {};
	for (int i = 0; i < 7; i++)
	{
		printf("Ingrese la edad numero %d: ",i + 1);
		scanf("%d",&v[i]);
	}
	printf("\nEdades ingresadas: ");
	for (int i = 0; i < 7; i++)
	{
		printf("%d ",v[i]);
	}
	printf("\n");
	system("pause");
	return 0;
}
