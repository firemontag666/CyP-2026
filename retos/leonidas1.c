#include <stdio.h>

int main(){
    //se piden inputs
    int n,k,turno,max=0,p,i=0;
    printf("n(turnos) y k(turnos seguidos) ");
    scanf("%d %d",&n, &k);
    int botin[n];
    printf("botin de cada turno,en orden ");
    for (int i = 0; i < n; i++)
    {
       scanf("%d", &botin[i]);
    }
    
   //procesamiento
    for (int j = 0; j < n; j++){
        p=0;
        for (int l = 0; l < k; l++){
            printf("botin en el loop %d: %d \n",l,botin[j+l]);
            p=p+botin[j+l];
        }
        printf("el valor de p: %d \n",p);
        if (p>max)
        {
            turno=j;
            max=p;
        }
    }
    //se da el resultado
    printf("Mejor racha: turno %d, botin = %d",turno,max);
    return 0;
}