#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[20] = {10,8,3,7,5,6,7,8,9,10,6,8,10,2,4,8,5,8,2,10};
	float acu = 0;
	for (int i = 0; i < 20; i++)
	{
		acu += v[i];
	}
	acu = acu/20;
	printf("Promedio de las notas: %.2f",acu);
	printf("\n");
	system("pause");
	return 0;
}
