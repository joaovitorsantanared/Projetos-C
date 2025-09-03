#include <stdio.h>
int main()
{
	
	int x=0, y=0;// variáveis inteiras que vão servir para ser armazenadas
	printf("Informe o valor 1: ");
	scanf("%i", &x);// armazena o valor 1
	printf("informe o valor 2: ");
	scanf("%i", &y);// armazena o valor 2
	if (x>y)// tipo de condição
		printf("Maior valor : %i\n", x);
	else 
		printf("Maior valor: %i\n", y);
	return 0;
}