#include <stdio.h>
int main(){
    float tp;
    printf("EScribe la temperatura actual:\n");
    scanf("%f",&tp);
    if(tp<10){
        printf("Hace mucho frío\n");
    }
    else if(tp>=10 && tp<=25){
        printf("Clima templado\n");
    }
    else{
        printf("Hace calor");
    }
    return 0;
}