#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10] = {-1,2,-3,4,5,-6,7,0,-9,-10};
	for (int i = 0; i < 10; i++)
	{
		if (v[i] == 0)
		{
			printf("Encontrado.");
			break;
		}
	}
	printf("\n");
	system("pause");
	return 0;
}
