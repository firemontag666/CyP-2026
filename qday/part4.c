#include <stdio.h>

char rotar(char c, int k){}

void cifrar_cesar(const char *msg, char *out, int k){}

void cifrar_atbash(const char *msg, char *out){}

void cifrar_vigenere(const char *msg, char *out, const char *clave){}

void cifrar(int opcion, const char *msg, char *out, const char *clave, int k){}

int main(void) {
    int q,opcion,k;
    char msg[256],clave[30],out[256],imptclave[30];
    printf("q(cuantos mensajes) ");
    if (scanf("%d", &q) != 1) return 1;
    for (int i = 0; i < q; i++) {
        int base, exp, mod;
        printf("mensaje %d: opcion (1=César, 2=AtBash, 3=Vigenére) ",i);
        if (scanf("%d \n", &base) != 1) return 1;
        printf("mensaje %d: llave (k, clave o <<->>) v");
        fgets(imptclave,sizeof(imptclave),stdin);
        printf("mensaje %d: texto (linea completa, con espacios) ");
        fgets(msg,sizeof(msg),stdin);
        if (sscanf(imptclave,"%d",&k)==1)
        {
            k
        }
        
        cifrar(opcion,msg,out,clave,k);
        printf("mensaje %d: %s",i,out);
    }
    return 0;
}