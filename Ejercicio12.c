#include <stdio.h>
#include <stdlib.h>
int main()
{
	int vA[10] = {1,2,3,4,5,6,7,8,9,10}, vB[10];
	for (int i = 0; i < 10; i++)
	{
		vB[i] = vA[i];
	}
	printf("Valores del vector al que se copio: ");
	for (int i = 0; i < 10; i++)
	{
		printf("%d ",vB[i]);
	}
	printf("\n");
	system("pause");
	return 0;
}
