#include <stdio.h>

long long potencia_mod(long long base, long long exp, long long mod){
    long long res = 1;
        while (exp >= 1) {
            if (exp & 1) {
                res = (res  * base) % mod;
                exp--; 
            }
            else {
                base = (base * base) % mod;
                exp /= 2;
            }
        }
        return res;

}

int main(void) {
    int q;
    printf("q(cuantas potencias) ");
    if (scanf("%d", &q) != 1) return 1;
    for (int i = 0; i < q; i++) {
        int base, exp, mod;
        printf("potencia %d: base, exp y mod ",i);
        if (scanf("%d %d %d", &base, &exp, &mod) != 3) return 1;
        printf("%d^%d mod %d = %d \n",base, exp, mod, potencia_mod(base,exp,mod));
    }
    return 0;
}