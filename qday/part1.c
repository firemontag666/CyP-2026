#include <stdio.h>

/* es_primo: devuelve 1 si n es primo y 0 si no lo es. */
int es_primo(int n) {
    int primo = 1;

    if (n<=1)
    {
        primo = 1;
    }

    else if (n==2)
    {
        primo = 1;
    }
    
    else if ((n%2)==0)
    {
        primo = 0;
    }
    else
    {
        for (int i = 3; i * i <= n; i += 2) {
            if (n % i == 0) {
                primo = 0;
                break;}
            }
        }
        return primo;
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