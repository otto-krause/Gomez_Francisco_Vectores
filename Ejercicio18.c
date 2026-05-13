#include <stdio.h>
#include <stdlib.h>
int main()
{
	char nombres[10][100] = {"Buchito","buchitomilX","Alan Turing","El mas inteligente del curso","IAlforja","IAgalla","Chambero100","Gru","Chambero200","Meses"};
	int notas[10] = {10,10,10,2,8,9,10,10,10,7};
	for (int i = 0; i < 10; i++)
	{
		printf("Nombre del alumno %d: %s\nNota del alumno %d: %d\n",i + 1,nombres[i],i + 1,notas[i]);
	}
	printf("\n");
	system("pause");
	return 0;
}
