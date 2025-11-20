#include<stdio.h>
#include<string.h>
int main(){
     char sentence[100];
    printf("ENTER THE SENTENCE: ");
    scanf("%[^\n]",sentence);

    char encr[100];
    for(int i=0;sentence[i] != '\0';i++){
        if(sentence[i] == ' '){
            encr[i]=sentence[i];
        }else{ 
        encr[i]=sentence[i]+3;
        }
    }

    printf("%s",encr);

}