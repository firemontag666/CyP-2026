#include <stdio.h>

int main() {
    int n,q,tl,tr;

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
        printf("consulta %d: l y r ",i+1);
        scanf("%d ",&l[i]);
        scanf("%d",&r[i]);
    }
    
    for (int i = 0; i < q; i++)
    {
        printf("l: %d   r: %d \n",l[i],r[i]);
    }
    
    return 0;
}