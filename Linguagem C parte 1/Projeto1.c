#include <stdio.h>
#include <locale.h>// BIBLIOTECA DE ACENTUAÇÃO DE LINGUAGENS
int main ()
{
	setlocale(LC_ALL, "portuguese");// DEIXA EM PT BR
	printf("Olá Mundo!"); // APARECE OLÁ MUNDO NO TERMINAL
		return 0;
}