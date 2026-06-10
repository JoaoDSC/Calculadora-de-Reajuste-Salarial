#include<stdio.h>

void reajuste(float salario){
    if(salario <= 3000){
    printf("Reajuste %.2f", salario * 1.12);
    }
    else{
        printf("Sem Reajuste");
    }
}

int main(){
float salario;

printf("Escreva seu Salario\n");
scanf("%f",&salario);

reajuste(salario);

return 0;

}