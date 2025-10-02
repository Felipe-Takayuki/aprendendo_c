#include <stdio.h> 
#include <string.h>
int main() {
    char buffer[100]; 
    char marca[30];
    char modelo[30];
    char ano[4];
    printf("Digite uma marca de carro: ");
    fgets(buffer, sizeof(buffer), stdin);
    strncpy(marca, buffer, 30);

    printf("Digite o modelo do carro: ");
    fgets(buffer, 100, stdin);
    strncpy(modelo, buffer, 30);

    printf("Digite o ano do carro: ");
    fgets(buffer,100, stdin);
    strncpy(ano, buffer, 4);
    
    printf("Você digitou a marca: %s \n", marca); 
    printf("Você digitou o modelo: %s \n", modelo);
    printf("Você digitou o ano: %s \n", ano);
    printf("Buffer: %s \n", buffer); 

    return 0;
}