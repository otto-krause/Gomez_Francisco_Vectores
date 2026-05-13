#include <stdio.h>
#include <stdlib.h>
int main()
{
	int tiempos[3];
	for (int i = 0; i < 3; i++)
	{
		printf("Ingrese el tiempo del corredor %d: ",i + 1);
		scanf("%d",&tiempos[i]);
	}
	for (int i = 0; i < 3; i++)
	{
		for (int i2 = 0; i2 < 3 - i; i2++)
		{
			if (tiempos[i2] > tiempos[i2 + 1])
			{
				int temp = tiempos[i2];
				tiempos[i2] = tiempos[i2 + 1];
				tiempos[i2 + 1] = temp;
			}
		}
	}
	printf("Tiempo menor: %d",tiempos[0]);
	printf("\n");
	system("pause");
	return 0;
}
