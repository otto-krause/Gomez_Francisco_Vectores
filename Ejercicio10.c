#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10] = {1,2,3,4,5,6,7,8,9,10}, par = 0;
	for (int i = 0; i < 10; i++)
	{
		if (v[i]%2 == 0)
		{
			par++;
		}
	}
	printf("Numeros pares en el vector: %d",par);
	printf("\n");
	system("pause");
	return 0;
}
