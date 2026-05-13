#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
	char nombres[10][100] = {"Buchito","buchitomilX","Alan Turing","El mas inteligente del curso","IAlforja","IAgalla","Chambero100","Gru","Chambero200","Meses"};
	printf("Nombres con menos de 5 letras:\n");
	for (int i = 0; i < 10; i++)
	{
		if (strlen(nombres[i]) < 5)
		{
			printf("%s\n",nombres[i]);
		}
	}
	printf("\n");
	system("pause");
	return 0;
}
