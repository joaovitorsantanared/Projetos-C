#include <stdio.h>
int main()
{
	float x,y,z;
	printf("Digite a sua nota: ");
	scanf("%f",&x);
	printf("Digite a segunda nota: ");
	scanf("%f",&y);
	z =(x+y)/2;
	if (z<5)
		printf("Voce foi reprovado");
	else if (z<7)
		printf("Voce foi para recuperacao");
    else
		printf("Aprovado");
	return 0;
}