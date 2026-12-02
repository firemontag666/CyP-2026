#include <stdio.h>

/* es_primo: devuelve 1 si n es primo y 0 si no lo es. */
int es_primo(int n) {
    // TODO 1: ¿qué pasa con los números menores que 2? Decide qué devolver.
    if (n<2)
    {
        return 1;
    }
    
    // TODO 2: con un ciclo, prueba posibles divisores de n (te sirve el operador %).
    if ( (n%2)!=2)
    {
        return 1;
    }
    else
    {
        return 0;
    }
    
    
    //         Piensa hasta dónde basta probar. Cuidado con el tipo de tu contador:
    //         si lo multiplicas, el resultado puede no caber en un int.
    // TODO 3: si ningún divisor parte a n, devuelve 1.
    (void)n;   // borra esta línea cuando uses n
    return 0;
}

int main(void) {
    int q;
    if (scanf("%d", &q) != 1) return 1;
    for (int i = 0; i < q; i++) {
        int n;
        if (scanf("%d", &n) != 1) return 1;
        printf("%d: %s\n", n, es_primo(n) ? "primo" : "no primo");
    }
    return 0;
}