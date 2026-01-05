#include <stdio.h>
int main(){
    int s_i=1000,rpta;
    printf("Meú\n");
    printf("1. Retirar\n2.Depositar\n3.Salir\n");
    printf("Elige una de las 3 opciones\n");
    scanf("%d",&rpta);
    switch(rpta){
        case 1:
        int rt;
        printf("Escribe la cantidad a retirar\n");
        scanf("%d",&rt);
        if(rt>s_i){
            printf("Saldo inicial insuficiente");
        }
        else if(rt<=0){
            printf("Cantidad no válida");
        }
        else{
            s_i-=rt;
        }
        printf("%d",s_i);
        break;
        case 2:
        int dp;
        printf("Escribe la cantidad a depositar:\n");
        scanf("%d",&dp);
        s_i+=dp;
        printf("%d",s_i);
        break;
        case 3:
        printf("Saliendo..... \n");
        break;
        default:
        printf("Accion no válida");
        break;
    }
    return 0;
}