/*
1) Crie uma função chamada sublista_digito que receba o endereço de um vetor de números inteiros, 
o tamanho do vetor e um dígito como entrada. A função deverá retornar um novo vetor contendo apenas 
os números que contenham o dígito especificado. O vetor retornado deverá conter o tamanho exato do 
número de elementos. A função deverá retornar ainda o número de elementos desse novo vetor, pelo 
parâmetro tam. A função implementada deverá obrigatoriamente seguir o protótipo abaixo:

int * sublista_digito (int *vet, int n, int dig,int *tam)

Faça ainda o programa principal que leia o vetor de inteiros e o dígito desejado. 
Esse programa deverá chamar a função e, posteriormente, escrever o vetor com todos 
os valores que contenham o dígito específicado.

*/

#include <stdio.h>
#include <stdlib.h>

int * sublista_digito (int *vet, int n, int dig,int *tam){
    int i,teste,aux;
    int *vet_dig = (int *)malloc(n* sizeof(int));
    int cont=0;
    *tam=0;

    for(i=0; i<n; i++){
        aux=vet[i];
        while(aux > 0){
            teste = aux%10;
            if(teste == dig){
                vet_dig[cont++]=vet[i];
                (*tam)++;
            }
            aux/=10;
        }
    }
    vet_dig = (int *) realloc(vet_dig, *tam * sizeof(int));

    return vet_dig;
}


int main(){
    int vet[5]= {123, 456,564,865,346};
    int tamanho;

    int *novo_vet= sublista_digito (vet, 5, 5, &tamanho);

    for(int i =0; i<tamanho; i++){
        printf("%d\n", novo_vet[i]);
    }
    free(novo_vet);

}
