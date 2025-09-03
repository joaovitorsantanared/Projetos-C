#include <stdio.h>
#include <locale.h>
int main ()

{
	int numero1 = 10; // atribuindo valor a uma variavel inteira
	float numero2 = 6.79; // atribuindo valor a uma variavel decimal
	char letra = 'a'; // variavel do tipo caracter
	char frase [50]= "DESSRIEL ITS FOREVER";//os números são a quantidade de palavras másximas colocadas
	double numero3 = 1.23456;// que nem o float, porém consegue armazenar mais casas decimais que ele
	int valor1,valor2, soma, subtracao, multiplicacao, divisao, numero, resto;
	
	
	setlocale(LC_ALL, "portuguese");
	
	//utilização do printf para varias variáveis
	printf("Olá Mundo\n");
	
	printf("Exibindo o numero inteiro %d\n",numero1);// %d significa inteiro decimal, ou seja, só funciona com int
	
	printf("Exibindo o número real %f\n", numero2);//mostra o valor do decimal/float
	
	printf("Exibindo a letra %c\n", letra);// exibe somente uma letra do caracter
	
	printf("Exibindo a frase %s\n", frase); //exibe uma frase completa %s(string)
	
	printf("Exibindo a variavel do tipo double %f\n",numero3); //utiliza o mesmo codigo que o float (%f)
	
	//a diferença é que %s é para frases e %c para uma única letra
	
	printf("Valores: %d %f %c %s %f \n", numero1, numero2, letra, frase, numero3);//exibindo todos os valores
	
	printf("\n Digite o valor do numero inteiro: ");
	scanf("%d", &valor1);//o scanf serve para armazenar as variáveis, e o & serve para localizar uma variável
	
	printf("\n Digite o valor do segundo numero: ");
	scanf("%d", &valor2);
	
	
	/////as 4 operações
	soma = valor1 + valor2;
	subtracao = valor1 - valor2;
	multiplicacao = valor1 * valor2;
	divisao = valor1 / valor2;
	
	printf("A soma do valor %d + %d será de %d\n", valor1, valor2, soma);
	
	printf("O resultado da subtração do valor %d - %d será de %d\n", valor1, valor2, subtracao);
	
	printf("A multiplicação do valor será de %d * %d para %d\n", valor1,valor2, multiplicacao);
	
	printf("A divisão do valor %d / %d será de %d\n", valor1, valor2, divisao);
	
	//numero inteiro e restos da divisão
	printf("Digite o número inteiro: \n");
	scanf("%d", &numero);
	
	resto= numero % 2;
	
	printf("resto da divisão: %d\n", resto);
	
	return 0;
}