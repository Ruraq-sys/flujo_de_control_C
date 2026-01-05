#include <stdio.h>
int main(){
    int nota;
    char cla;
    printf("Ingresa una nota de 0 a 100:\n");
    scanf("%d",&nota);
    if(nota>=90 && nota<=100){
        cla='A';
    }
    else if(nota>=80 && nota<=89){
        cla='B';
    }
    else if(nota>=70 && nota<=79){
        cla='C';
    }
    else{
        cla='F';
    }
    switch(cla){
        case 'A':
        printf("Excelente trabajo\n");
        break;
        case 'B':
        printf("Muy bien hecho\n");
        break;
        case 'C':
        printf("Puedes mejorar\n");
        break;
        case 'F':
        printf("Necesitas estudiar más\n");
        break;
    }
    return 0;
}