/*
3) Considere o cadastro de produtos, representado pelo seguinte tipo:

struct produto { 
    int codigo; 
    char descricao[50]; 
    DATA validade; 
}; 
typedef struct produto PRODUTO;



O campo validade representa o dia, mês e ano a partir do qual a validade do produto expira,
e é  descrito como:

struct data { 
        int dia; 
        int mes; 
        int ano; 
}; 
typedef struct data DATA;



Implemente uma função que receba um vetor de elementos do tipo PRODUTO, 
a quantidade de elementos nesse vetor e uma estrutura do tipo DATA representando a data atual.
 A função deverá retornar um vetor com a lista de produtos cujo prazo de validade tenha expirado.
  Além disso, a função deve utilizar um ponteiro para inteiro para retornar o número de produtos 
  vencidos. A implementação deve seguir obrigatoriamente o protótipo definido abaixo.

PRODUTO * vencidos(PRODUTO *p, int n, DATA atual, int *np) 



*/