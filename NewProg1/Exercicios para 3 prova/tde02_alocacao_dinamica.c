/*
2) Implemente uma função em C que receba um vetor de estruturas contendo informações sobre transações bancárias. 
Cada estrutura possui os seguintes campos:

typedef struct data { 
        int dia;
        int mes; 
        int ano; 
}DATA;
 
typedef struct transacao { 
        DATA data;
        float valor; 
        char descricao[100];
}TRANSACAO;
Desenvolva uma função chamada filtrarPorData que receba como parâmetros:

    • Um vetor de estruturas struct  TRANSACAO contendo todas as transações bancárias.
    • O tamanho do vetor.
    • Uma data inicial e uma data final, representadas por estruturas do tipo DATA

A função filtrarPorData deverá retornar:

    • Um novo vetor contendo as transações que estão dentro do intervalo de datas especificado. 
    • Modificiar um inteiro com o número de transações encontradas dentro do intervalo.
      
A função obrigatoriamente deverá seguir o seguinte protótipo:

TRANSACAO * filtrarPorData(TRANSACAO *transacoes, int n, DATA inicio, DATA fim, int *nt);

Implemente o programa principal em C que chame a função filtrarPorData para filtrar as transações entre duas datas específicas e imprime as transações retornadas pela função. 

*/

#include <stdio.h>

typedef struct data {
    int dia;
    int mes;
    int ano;
} DATA;

typedef struct transacao {
    DATA data;
    float valor;
    char descricao[100];
} TRANSACAO;

int comparaDatas(TRANSACAO atual, DATA inicio, DATA fim){
    if(atual.data.ano >= inicio.ano && atual.data.ano <= fim.ano ){
        if(atual.data.mes >= inicio.mes && atual.data.mes <= fim.mes){
            if(atual.data.dia >= inicio.dia && atual.data.dia <= fim.dia){
                return 1;
            }
        }
    }
    return 0;
}

TRANSACAO * filtrarPorData(TRANSACAO *transacoes, int n, DATA inicio, DATA fim, int *nt){
    int i;

    for(i=0; i<n; i++){
        if(comparaDatas(transacoes[i], inicio, fim)){
            printf("\nteste");
        }
    }
}

int main(void) {
    TRANSACAO transacoes[] = {
        {{28, 2, 2025}, -85.00, "Compra no mercado"},
        {{1, 3, 2025}, 2500.00, "Salario"},
        {{10, 3, 2025}, -120.50, "Conta de luz"},
        {{31, 3, 2025}, 75.00, "Pix recebido"},
        {{1, 4, 2025}, -40.00, "Recarga de celular"}
    };
    int n = 5;// tamanho do vetor
    DATA inicio = {1, 3, 2025};
    DATA fim = {31, 3, 2025};
    int nt = 0;

    TRANSACAO *filtradas= filtrarPorData(transacoes, n,inicio, fim, &nt);

    /* Use transacoes, n, inicio, fim e &nt na chamada de filtrarPorData. */
    return 0;
}
