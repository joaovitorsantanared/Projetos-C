#include <stdio.h> //biblioteca padrão para comandos i/o
int main (void)
{
int x=10, y=5, z;
printf("x = %d\n\n", x);// mostra o valor atual de x
z = x-- + y;
printf("y = %d\n\n", y);// mostra o valor atual de y
printf("z = x-- + y = %d\n\n", z);// o resultado da expressão
printf("x = %d\n\n", x);// mostra o valor depois de x depois da expressão
getchar();
return 0;
}
//Obs: x-- decrementa o valor de x em 1, depois de completar a equação.
