#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
	int v[10] = {-1,2,-3,4,5,-6,7,0,-9,-10},pos = 0;
	printf("Ingrese una posicion del vector: ");
	scanf("%d",&pos);
	v[pos] = 0;
	printf("Valor del indice %d del vector: %d",pos,v[pos]);
	printf("\n");
	system("pause");
	return 0;
}
