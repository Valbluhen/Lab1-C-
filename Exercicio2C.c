#include <stdio.h>

int main(){
	// váriaveis
	int horas, minutosP;
	// entrada
	printf("Que horas sao?");
	scanf("%d", &horas);
	// calculo
	minutosP = horas * 60;
	//saída
	printf("Ja se passaram %d minutos desde o ínicio do dia. \n", minutosP);
	
	return 0;
}