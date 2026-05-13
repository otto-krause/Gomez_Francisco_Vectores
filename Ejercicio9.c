#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[25] = {1,200,1,300,1,500,1,600,1,1000,1,1200,1,1400,1,1600,1,1800,1,2000,1,2200,1,2400,1}, may100 = 0;
	
	for (int i = 0; i < 25; i++)
	{
		if (v[i] > 100)
		{
			may100++;
		}
	}
	printf("Numeros mayores a 100 en el vector: %d",may100);
	printf("\n");
	system("pause");
	return 0;
}
