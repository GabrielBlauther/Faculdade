/*
Em C, defina uma struct DATA com dia, mês e ano, e uma struct PRODUTO com código,
char descricao[50] e data de validade.

Implemente a função abaixo. Ela recebe um vetor de produtos e a data atual
e devolve um novo vetor alocado dinamicamente com os produtos cuja validade é
anterior ou igual à data atual.
Preserve a ordem original e informe a quantidade pelo parâmetro np.
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct data{
    int d,m,a;
} DATA;

typedef struct validade{

    int cod;
    char descricao[50];
    DATA data_validade;

} PRODUTO;

PRODUTO *vencidos(PRODUTO *p, int n, DATA atual, int *np){
    int i;
    (*np)=0;

    PRODUTO *vet_vencido = (PRODUTO *) malloc(n * sizeof(PRODUTO));

    for(i=0; i < n; i++){
        if(p[i].data_validade.a < atual.a){
            vet_vencido[(*np)++]=p[i];
        }
        if(p[i].data_validade.a == atual.a){
            if(p[i].data_validade.m < atual.m){
                vet_vencido[(*np)++]=p[i];
            }
        }
        if(p[i].data_validade.a <= atual.a){
            if(p[i]. data_validade.m <= atual.m){
                if(p[i].data_validade.d<= atual.d){
                    vet_vencido[(*np)++]=p[i];
                }
            }
        }
    }
    vet_vencido= (PRODUTO *) realloc(vet_vencido, (*np) * sizeof(PRODUTO));

    return vet_vencido;
}

int main(){
    DATA validade = {1, 4, 2025};
    PRODUTO produtos []=
    {
        {10,"teste_1",{2,4,2025}},
        {20,"teste_2",{31,5,2025}},
        {30,"teste_3",{4,4,2025}},
        {40,"teste_4",{31,12,2025}}
    };
    int tamanho;

    PRODUTO *na_validade = vencidos(produtos, 4, validade, &tamanho);
    for(int i=0; i<tamanho; i++){
        printf("%d ", na_validade[i].cod);
    }
    free(na_validade);

}