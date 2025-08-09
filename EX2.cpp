#include <cstdio>
#include <iostream>
#include <cmath>

using namespace std;

struct ponto{
    int x;
    int y;
};

void distancia(ponto p1, ponto p2){
    float dist = sqrt((pow(p1.x, 2) - pow(p2.x, 2)) + (pow(p1.y, 2) - pow(p2.y, 2)));
    printf("\nA distância entre os dois pontos é: %f", dist);
}

int main(){
    ponto p1;
    ponto p2;

    printf("Indique as coordenadas dos pontos.\nPomto 1:");
    scanf("%d", &p1.x);
    scanf("%d", &p1.y);
    printf("\nPonto 2:");
    scanf("%d", &p2.x);
    scanf("%d", &p2.y);

    distancia(p1, p2);
}