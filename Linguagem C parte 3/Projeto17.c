#include <stdio.h> //biblioteca padrão para comandos i/o
int main (void)
{
int x=10, y=5, z;
printf("x = %d\n\n", x);// exibe o valor de x
z = x++ + y;
printf("y = %d\n\n", y);// exibe o valor de y
printf("z = x++ + y = %d\n\n", z); // exibe o resultado de z, só depois o x passa a ser 11
printf("x = %d\n\n", x);//somente depois da operação, ele vai ser 11
getchar();
return 0;
}
//Obs: x++ incrementa o valor de x em 1, depois de completar a equação.
