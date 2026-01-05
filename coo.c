#include <stdio.h>
int main(){
    int x,y;
    printf("Escribe el eje X y \nEl ejeY:\n");
    scanf("%d %d",&x,&y);
    if (x==0 && y==0){
        printf("El punto se encuentra en el origen\n");
    }
    else if(x>0 && y>0){
        printf("Se encuentra en el primer cuadrante\n");
    }
    else if(x<0 && y>0){printf("Se encuentra en el segundo cuadrante\n");
    }
    else if(x<0 && y<0){
        printf("Se encuentra en el tercer cuadrante\n");
    }
    else if(x>0 && y<0){
        printf("Se encuentra en el cuarto nivel\n");
    }
    return 0;
}