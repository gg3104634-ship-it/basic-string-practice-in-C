#include <stdio.h>
#include <string.h>

int main(){
    char str[50]="vivekbanerjee";
    int sum=0;

    for(int i=0; str[i]!='\0'; i++){
        sum++;
    }
        printf("sum : %d",sum);
    
    return 0;
}
