#include <stdio.h>

int main(){
    //se piden inputs
    int n,w,u,p,m;
    printf("n(lecturas), w y u(umbral) ");
    scanf("%d %d %d",&n, &w, &u);
    int velocidad[n];
    printf("velocidad de cada lectura, en orden ");
    for (int i = 0; i < n; i++)
    {
       scanf("%d", &velocidad[i]);
    }
    
   //procesamiento
    for (int j = 0; j < q; j++){
        p=0;
        for (int i = l[j]; i <= r[j]; i++){
            p=p+ganancias[i];
        }
        printf("Alerta en %d = 3: promedio %d",j,m);
    }
    return 0;
}