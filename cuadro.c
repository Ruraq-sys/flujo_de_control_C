#include <stdio.h>
int main(){
    float a,b,c,dis;
    printf("Escribe los coeficientes a,b y c:\n");
    scanf("%f %f %f",&a,&b,&c);
    if(a==0){
        printf("La ecuación es lineal");
    }
    else{
        dis=b*b-(4*a*c);
        if(dis>0){
            printf("Existen dos raices reales y distintas\n");
        }
        else if(dis==0){
            printf("Existe una unica raiz real\n");
        }
        else{
            printf("Las raices son complejas\n");
        }
    }
    return 0;
}