#include <stdio.h>

int main(){
    //se piden inputs
    int n,s,p,combos=0;

    printf("n(articulos) y q(presupuesto) ");
    scanf("%d %d",&n, &s);

    int catalogo[n];

    printf("catalogo ordenado: precio de cada articulo ");
    for (int i = 0; i < n; i++)
    {
       scanf("%d", &catalogo[i]);
    }
    
    //procesamiento
    for (int j = 0; j < n; j++){
        p=0;
        for (int l = 1; l < n; l++){
            p=0;
            p=catalogo[j]+catalogo[j+l];
            if (p==s){
            combos=combos+1;
            }
        }
    }
    //se da el resultado
    printf("Combos exactos: %d",combos);


    return 0;
}