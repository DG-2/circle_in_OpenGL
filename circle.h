#ifndef SYMBOL
#define SYMBOL value
#include <GL/glut.h>
#include <math.h>
///deve-se adicionar a math.h para compilar no gcc
#define PI 3.1415926535898
void CreateCircleOpen(int x,int y,int axisX,int axisY,int angleMax,int rotate);
/*
descricao: cria um circulo aberto com cores apenas em seu contorno

--------------------------parametros de uso---------------------------------
parametros 1 e 2 fatores onde o centro da figura estara posicionada
parametros 3 e 4 fatores de escale em x e y podendo distocer a forma
parametros 5 para definir ate onde vai o circulo se para na metade ou um contorno
parametro 6 ele ficara de barriga invertida ou not se(p==0){
mantem orientacao atual
}caso contrario{inverte a barriga do circulo}
*/
void CreateCircleClose(int x,int y,int axisX,int axisY,int angleMax,int rotate);

/*
descricao: cria circulo fechado ele obrigatoriamente fecha o circulo
--------------------------parametros de uso---------------------------------
parametros 1 e 2 fatores onde o centro da figura estara posicionada
parametros 3 e 4 fatores de escale em x e y podendo distocer a forma
parametros 5 para definir ate onde vai o circulo se para na metade ou um contorno
parametro 6 ele ficara de barriga invertida ou not se(p==0){
mantem orientacao atual
}caso contrario{inverte a barriga do circulo}
*/
void CreateCircumference(int x,int y,int axisX,int axisY,int angleMax,int rotate);
/*
descricao: cria circunferencia circulo com area mesmo
--------------------------parametros de uso---------------------------------
parametros 1 e 2 fatores onde o centro da figura estara posicionada
parametros 3 e 4 fatores de escale em x e y podendo distocer a forma
parametros 5 para definir ate onde vai o circulo se para na metade ou um contorno
parametro 6 ele ficara de barriga invertida ou not se(p==0){
mantem orientacao atual
}caso contrario{inverte a barriga do circulo}
*/
#endif