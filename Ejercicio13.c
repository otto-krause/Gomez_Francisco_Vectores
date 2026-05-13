#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10] = {1,2,3,4,5,6,7,8,9,10};
	for (int i = 0; i < 10; i++)
	{
		v[i] *= 3;
	}
	printf("Vector multiplicado por 3: ");
	for (int i = 0; i < 10; i++)
	{
		printf("%d ",v[i]);
	}
	printf("\n");
	system("pause");
	return 0;
}
