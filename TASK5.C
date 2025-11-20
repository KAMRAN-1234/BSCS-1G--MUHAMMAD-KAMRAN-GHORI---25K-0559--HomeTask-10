#include<stdio.h>
#include<string.h>
int main(){
    int n;
    printf("ENTER THE NUMBER OF STUDENTS: ");
    scanf("%d",&n);
    char names[n][50];
    int mark[n];

    for(int i=0;i<n;i++){
        printf("ENTER THE NAME OF %d STUDENT: ",i+1);
        scanf("%s",names[i]); 
        printf("ENTER THE MARKS OF %d STUDNET: ",i+1);
        scanf("%d",&mark[i]);
    }

    int maxi=0;
    char name[50];
    float avg=0;

    printf("STUDENTS MARKS: \n");
    printf("NAME \t MARKS\n");
    for(int i=0;i<n;i++){
        printf("%s \t %d\n",names[i],mark[i]);
    }

    for(int i=0;i<n;i++){
        if(mark[i]>maxi){
            maxi=mark[i];
            strcpy(name, names[i]);
        }
        avg+=mark[i];
    }

printf("HIGHEST SCORE: %s WITH %d MARKS\n",name,maxi);
printf("AVERAGE MARKS: %.2f\n",avg/n);
}