#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include "fracao.h"
int calcularMDC(int a, int b){
    if(a < 0) a = -a;
    if(b < 0) b = -b;
    while(a % b != 0){
        int temp = a;
        a = b;
        b = temp % b;
    }
    return(b);
}
fracao simplificarFracao(fracao f){
    int mdc = calcularMDC(f.num, f.den);
    f.num = f.num / mdc;
    f.den = f.den / mdc;
    return f;
}
fracao somarFracoes(fracao f, fracao g){
    fracao res;
    res.den = f.den * g.den;
    res.num = f.num * g.den + g.num * f.den;
    res = simplificarFracao(res);
    return res;
}
fracao subFracoes(fracao f, fracao g){
    fracao res;
    res.den = f.den * g.den;
    res.num = f.num * g.den - g.num * f.den;
    res = simplificarFracao(res);
    return res;
}
fracao criarFracao(int N, int D){
    fracao f;
    f.num = N;
    f.den = D;
    return f;
}
void exibirFracao(fracao f){
    printf("%d / %d\n", f.num, f.den);}