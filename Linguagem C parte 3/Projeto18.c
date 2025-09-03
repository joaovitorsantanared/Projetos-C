#include <stdio.h> //biblioteca padrão para comandos i/o
int main (void)
{
int x=10, y=5, z;
printf("x = %d\n\n", x);// revela o valor de x
z = --x + y;
printf("y = %d\n\n", y);// revela o valor de y
printf("z = --x + y = %d\n\n", z);// o resultado de z da expressão
printf("x = %d\n\n", x);// o valor atual de x depois da expressão
getchar();
return 0;
}
//Obs: --x decrementa o valor de x em 1, antes  de completar a equação. Voltar com preenchimento s