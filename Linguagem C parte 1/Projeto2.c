#include <stdio.h>
#include <locale.h>

int main()
{
		setlocale(LC_ALL,"portuguese");
	printf("Sou prof. %s e moro em %s", "Fred", "Recife \n");
	printf("Ola mundo\n");
	printf("SIM, DEU CERTO\n");
	getchar();// pede pra dar uma pausa pra ler
	return 0;
	
}