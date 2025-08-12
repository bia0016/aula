#ifndef FRACAO_H
#define FRACAO_H
typedef struct{
    int num;
    int den;
}fracao;
int calcularMDC(int a, int b);
fracao simplificarFracao(fracao f);
fracao somarFracoes(fracao f, fracao g);
fracao subFracoes(fracao f, fracao g);
fracao criarFracao(int N, int D);
void exibirFracao(fracao f);
#endif