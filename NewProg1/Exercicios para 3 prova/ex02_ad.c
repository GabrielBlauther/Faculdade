/*
2) Implemente a função

char *subtracao(char *str1, char *str2)

que receba duas strings e retorne uma terceira 
string com os caracteres do primeiro string que não estão no segundo string. 
A string alocada deverá ter o tamanho exato para comportar todos os caracteres, 
além do caractere nulo (‘\0’). Faça também o programa principal que chama essa função.   

Por exemplo, se as strings recebidas forem chocolate e oca, a string criada deverá ser hlte.
*/

#include <stdio.h>
#include <stdlib.h>

char *subtracao(char *str1, char *str2){
    int i, j,cont=0;
    int tam_1;
    int eh_dif = 0;

    for(i=0;str1[i]; i++);
    tam_1=i;
    
    char *nova_string = (char *) malloc(tam_1+1 * sizeof(char));

    for(i=0; str1[i];i++){
        eh_dif=0;
        for(j=0; str2[j];j++){

            if(str1[i] == str2[j]){
                eh_dif = 1;
            }
        }
        if(!eh_dif){
            nova_string[cont++] = str1[i];
        }
    }
    nova_string = (char *) realloc(nova_string, cont+1 * sizeof(char)); //precisamos lembrar de diferenciar os indices dos números em uma multiplicação.
    nova_string[cont] = '\0';
    
    return nova_string;
}

int main(){
    char str1[] = "chocolate";
    char str2[] = "oca";
    
    char *resultado = subtracao(str1,str2);

    printf("%s", resultado);
    free(resultado);

}
