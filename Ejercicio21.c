#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10] = {10,10,10,2,8,9,10,10,10,7}, max = 0;
	for (int i = 0; i < 10; i++)
	{
		if (v[i] > max)
		{
			max = v[i];
		}
	}
	printf("Nota mas alta del curso: %d",max);
	printf("\n");
	system("pause");
	return 0;
}
