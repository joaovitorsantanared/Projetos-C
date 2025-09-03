#include <stdio.h>

int main()
{
	int ano;
	printf("Que ano você nasceu?");
	scanf("%d", &ano);
	fflush(stdin);
	printf("Você tem %d anos.", (2022-ano));
	getchar();
	return 0;
	
}