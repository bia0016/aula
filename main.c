#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "fracao.h"
int main(){
    fracao f0 = criarFracao(7, 2);
    printf("o valor da fracao f0 e %.1f\n", (float)f0.num/f0.den);
    fracao f1 = criarFracao(24, 30);
    f1 = simplificarFracao(f1);
    exibirFracao(f1); 
    fracao f2 = criarFracao(-30, 40);
    f2 = simplificarFracao(f2);
    exibirFracao(f2); 
    fracao f3 = criarFracao(37, 42);
    f3 = simplificarFracao(f3);
    exibirFracao(f3);
    fracao f4 = criarFracao(5, 6);
    fracao f5 = criarFracao(4, 9);
    fracao f6 = somarFracoes(f4, f5);
    exibirFracao(f6);
    fracao f7 = criarFracao(5, 6);
    fracao f8 = criarFracao(4, 9);
    fracao f9 = subFracoes(f7, f8);
    exibirFracao(f9);
    fracao f01 = criarFracao(3, 4);
    fracao f02 = criarFracao(7, 9);
    fracao f03 = criarFracao(5, 12);
    fracao f04 = subFracoes(f01, f02);
    fracao f05 = somarFracoes(f04, f03);
    exibirFracao(f05);
    int t = sizeof(int);
    printf("tamanho %d", t);
    return 0;
}
