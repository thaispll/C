/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main(){
   char estado[1],estado2[1];
   char codigo_carta[3], codigo_carta2[3];
   char cidade[10],cidade2[10];
   int habitantes,habitantes2;
   float area,area2;
   float pib,pib2;
   int pontos_turisticos,pontos_turisticos2;
   
    printf("Carta 1: \n");

   printf("Insira o Estado: \n");
   scanf("%s",estado);
   
   printf("Insira o código da carta: \n");
   scanf("%s",codigo_carta);
   
   printf("Insira o nome da cidade: \n");
   scanf("%s",cidade);
   
   printf("Insira o nº de habitantes: \n");
   scanf("%d",habitantes);
   
   printf("Insira a área km²: \n");
   scanf("%f",area);
   
   printf("Insira o Produto Interno Bruto da cidade: \n");
   scanf("%f",pib);
   
   printf("Insira o nº de pontos turisticos da cidade: \n");
   scanf("%d",pontos_turisticos);
   
    printf("Carta 2: \n");

   printf("Insira o Estado: \n");
   scanf("%s",estado2);
   
   printf("Insira o código da carta: \n");
   scanf("%s",codigo_carta2);
   
   printf("Insira o nome da cidade: \n");
   scanf("%s",cidade2);
   
   printf("Insira o nº de habitantes: \n");
   scanf("%d",habitantes2);
   
   printf("Insira a área km²: \n");
   scanf("%f",area2);
   
   printf("Insira o Produto Interno Bruto da cidade: \n");
   scanf("%f",pib2);
   
   printf("Insira o nº de pontos turisticos da cidade: \n");
   scanf("%d",pontos_turisticos2);
   
   printf("Carta 1: \n");
   printf("Estado: %s \n",estado);
   printf("Código: %s \n",codigo_carta);
   printf("Nome da cidade: %s \n",cidade);
   printf("População: %d \n",habitantes);
   printf("PIB: %f \n",pib);
   printf("Número de Pontos Turísticos: %d \n",pontos_turisticos);
   
   printf("Carta 2: \n");
   printf("Estado: %s \n",estado2);
   printf("Código: %s \n",codigo_carta2);
   printf("Nome da cidade: %s \n",cidade2);
   printf("População: %d \n",habitantes2);
   printf("PIB: %f \n",pib2);
   printf("Número de Pontos Turísticos: %d \n",pontos_turisticos2);
   
    return 0;
}