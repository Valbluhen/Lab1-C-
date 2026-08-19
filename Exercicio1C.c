#include <stdio.h>

int main(){
	// variáveis
	float salarioM, salarioB, quantidade;
	// entrada
	printf("Digite o valor do salario minimo:  ");
	scanf("%f", &salarioM);
	printf("Digite o valor do salario bruto:  ");
	scanf("%f", &salarioB);
	// cálculo
	quantidade = salarioB/salarioM;
	// saída
	printf("O valor total do salario é %.2f salarios minimos. \n", quantidade);
	
	return 0;
	
}