#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10] = {1,2,3,4,5,6,7,8,9,10};
	printf("Elementos desde el ultimo al primer indice:\n");
	for (int i = 9; i >= 0; i--)
	{
		printf("%d "v[i]);
	}
	printf("\n");
	system("pause");
	return 0;
}
