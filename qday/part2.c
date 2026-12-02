#include <stdio.h>

int mcd(int a, int b) {
    if (a == 0)
        return b;
    return mcd(b % a, a);
}

long long mcm(long long a, long long b) {
    if (a==0 || b==0){ a= a*b;}
    else
    {
        a=(a/mcd(a,b))*b;
    }
    
    return a;
}

int main(void) {
    int q;
    if (scanf("%d", &q) != 1) return 1;
    for (int i = 0; i < q; i++) {
        int a, b;
        if (scanf("%d %d", &a, &b) != 2) return 1;
        printf("%d %d: mcd = %d, mcm = %lld\n", a, b, mcd(a, b), mcm(a, b));
    }
    return 0;
}