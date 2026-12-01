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

}

int main(){
    DATA validade = {01, 04, 2025};
    PRODUTO produtos = 
    { 
        {10,"teste_1",{02,04,2025}},
        {20,"teste_2",{31,03,2025}},
        {30,"teste_3",{01,04,2025}},
        {40,"teste_4",{31,12,2024}}
    };
    int tamanho;

    PRODUTO *na_validade = vencidos(produtos, 4, validade, &tamanho);

}