#include <stdio.h>
#include <string.h>

int main(){
    char str[50]="vivek";
    char copy[50];

    for(int i=0; i<5; i++){
       copy[i]=str[i];
    }
    printf("%s",copy);

    return 0;
}


    