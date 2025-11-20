#include<stdio.h>
#include<string.h>
int main(){
    char x[50];
    printf("ENTER THE EMAIL: ");
    scanf("%s",x);

    char domain[50];

    int i=0;
    while(x[i] != '@'){
        i++;
    }
    int j=0;
    while(i<sizeof(x)){
        domain[j++]=x[i++];
    }

    printf("%s",domain);

}