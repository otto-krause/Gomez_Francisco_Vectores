#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[8] = {10000000,2000000,300000,40000,5000,600,70,8}, acu = 0;
	for (int i = 0; i < 8; i++)
	{
		acu += v[i];
	}
	printf("Suma de los valores en el vector: %d",acu);
	printf("\n");
	system("pause");
	return 0;
}
