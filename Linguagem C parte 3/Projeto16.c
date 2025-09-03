#include <stdio.h> //biblioteca padrão para comandos i/o
int main (void)
{
	int x=10, y=5, z;
	printf("x = %d\n\n", x);// valor do numero x
	z= ++x +y;
	printf("y = %d\n\n",y); // valor do numero y
	printf("z = ++x +y =%d\n\n", z); // valor do resultado z
	printf("x = %d\n\n",x); //Mostra o valor final de x, que foi incrementado de 10 para 11 por ++x.
	getchar();
	return 0;
}

//Obs: ++x incrementa o valor de x em 1, antes mesmo de completar a equação.
