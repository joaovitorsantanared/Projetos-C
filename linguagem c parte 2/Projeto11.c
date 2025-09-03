#include <stdio.h>
int f1()
{
	int x =5;
	printf("Valor de x na funcao f1(): %i\n",&x);
	return 0;
}
int main()
{
	int x=10;
	f1();
	printf("O valor de x na funcao main(): %i\n",&x);
	return 0;
	
}