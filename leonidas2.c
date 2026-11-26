#include <stdio.h>

int main(){
    //se piden inputs
    int n,q;

    printf("n(barrios) y q(consultas) ");
    scanf("%d %d",&n, &q);

    int ganancias[n],l[q],r[q];

    printf("ganancia de cada barrio ");
    for (int i = 0; i < n; i++)
    {
       scanf("%d", &ganancias[i]);
    }

    for (int i = 0; i < q; i++)
    {
        printf("consulta %d: l y r ",i);
        scanf("%d %d",l[i],r[i]);
    }
    
    //procesamiento
    for (int j = 0; j < n; j++){
        p=0;
        for (int l = 0; l < k; l++){
            p=p+botin[j+l];
        }
        printf("Barrios ")
    }

    //se da el resultado
    printf("Mejor racha: turno %d, botin = %d",turno,max);



    return 0;
}