#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[15] = {25,30,36,40,20,24,23,25,19,17,14,10,4,1,70}, max = 0;
	for (int i = 0; i < 15; i++)
	{
		if (v[i] > max)
		{
			max = v[i];
		}
	}
	printf("Temperatura mas alta: %d grados Celsius",max);
	printf("\n");
	system("pause");
	return 0;
}
