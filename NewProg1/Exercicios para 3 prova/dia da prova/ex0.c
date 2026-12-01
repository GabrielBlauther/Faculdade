/*
Implemente uma função que receba dois vetores de inteiros e devolva um novo vetor alocado dinamicamente 
com os elementos de v1 que também aparecem em v2. Preserve a ordem de v1 e informe o tamanho do 
novo vetor pelo parâmetro t.

Cada posição de v1 pode ribuir uma vez. Se o mesmo valor aparece em duas posições de v1 e 
também existe em v2, ele entra duas vezes. Se o valor se repete apenas em v2, isso não aumenta a saída.

int *interseccao(int *v1, int n1, int *v2, int n2, int *t);
*/

#include <stdio.h>
#include <stdlib.h>

int *interseccao(int *v1, int n1, int *v2, int n2, int *t){
    int i,j;
    (*t)=0;
    int *new_vet= (int *) malloc(n1 * sizeof(int));

    for(i=0;i<n1;i++){
        for(j=0;j<n2;j++){
            if(v1[i]==v2[j]){
                new_vet[(*t)++]=v1[i];
                break;// saimos pois se o v1 tiver correspondencia no v2 mais de uma vez ele acaba por pegar mais de um valor repetido
            }
        }
    }
    new_vet=(int *) realloc(new_vet, *t * sizeof(int));

    if(new_vet){
        return new_vet;
    }else{
        return 0;
    }
}


int main(){

    int v1[5] = {5, 345, 8, 455, 434};
    int v2[3] = {5, 5, 8};
    int tamanho;

    int *novo_vet = interseccao(v1,5,v2,3, &tamanho);

    for(int i = 0; i< tamanho; i++){
        printf("%d ", novo_vet[i]);
    }
    free(novo_vet);
}