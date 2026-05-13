#include <stdio.h>
#include <stdlib.h>
int main()
{
	int v[10] = {-1,2,-3,4,5,-6,7,-8,-9,-10}, pos = 0, neg = 0;
	for (int i = 0; i < 10; i++)
	{
		if (v[i] > 0)
		{
			pos++;
		} else
		{
			if (v[i] < 0)
			{
				neg++;
			}
		}
	}
	printf("Numeros positivos: %d\nNumeros negativos: %d",pos,neg);
	printf("\n");
	system("pause");
	return 0;
}
