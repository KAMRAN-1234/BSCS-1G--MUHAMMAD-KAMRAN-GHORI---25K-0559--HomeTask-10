#include<stdio.h>
#include<string.h>
int main(){
    char x[8];
    printf("ENTER THE PASSWORD: ");
    scanf("%s",x);
    bool up=false;
    bool dig=false;
    bool lo=false;
    bool ch=false;
    for(int i=0;i<sizeof(x);i++){
        if(x[i]>='A' && x[i]<='Z')up=true;
        if(x[i]>='a' && x[i]<='z')lo=true;
        if(x[i]>='0' && x[i]<='9')dig=true;
        if(x[i] == '!' || x[i] == '@' || x[i] == '#' || x[i] == '$' || x[i] == '%')ch=true;
    }
    if(up && lo && dig && ch){
        printf("STRONG PASSWORD\n");
    }else{
        printf("WEAK PASSWORD\n");
    }
}