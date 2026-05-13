#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10] = {-1,2,-3,4,5,-6,7,0,-9,-10}, resta = 0;
	resta = -v[0] + v[9];
	printf("Resta entre el ultimo y primer indice: %d",resta);
	printf("\n");
	system("pause");
	return 0;
}
