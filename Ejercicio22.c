#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[15] = {100,200,300,400,500,600,10000,800,900,1000,1100,1200,1300,1400,1500};
	int min = v[0];
	
	for (int i = 0; i < 15; i++)
	{
		if (v[i] < min)
		{
			min = v[i];
		}
	}
	printf("Precio mas bajo: $%d",min);
	printf("\n");
	system("pause");
	return 0;
}
