#include <stdio.h>
#include <stdlib.h>
int main()
{	
	char v[10][100] = {"Buchito1","Buchito2","Buchito3","Buchito4","Buchito5","Buchito6","Buchito7","Buchito8","Buchito9","Buchito10"};
	for (int i = 0; i < 10; i++)
	{
		printf("Nombre %d: %s\n",i + 1,v[i]);
	}
	printf("\n");
	system("pause");
	return 0;
}
