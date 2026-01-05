#include <stdio.h>
int main(){
    printf("-----------\n");
    printf("Menú de opciones\n");
    printf("1. Sumar\n2.Restar\n3.Mutiplicar\n");
    int rpt;
    printf("Elige la opcion de 1 a 3:\n");
    scanf("%d",&rpt);
    int a,b;
    printf("Escribe los números:");
    scanf("%d %d",&a,&b);
    switch(rpt){
        case 1:
        printf("El resultado es:%d\n",a+b);
        break;
        case 2:
        printf("El resuldado es:%d\n",a-b);
        break;
        case 3:
        printf("El resultado es:%d\n",a*b);
        break;
        default:
        printf("No existe la opcion\n");
        break;
    }
    return 0;
}