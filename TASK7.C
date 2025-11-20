#include<stdio.h>
#include<string.h>

void show(){
    printf("ENTER 1 TO DISPLAY ALL THE STUDENTS ENROLLENED IN ALL THE PARTICULAR COURSES\n");
    printf("ENTER 2 TO CHECK THE NUMBER OF COURSE SELECTED BY EACH STUDENT\n");
    printf("ENTER ANY OTHER NUMBER TO BREAK THE LOOP\n");
    return;
}


void all_course(char names[][50], int status[][5],int n, char courses[5][50]){
    printf("ALL COURSES\n");
    for(int i=0;i<n;i++){
        printf("\nSTUDENT %s HAS ENROLLED IN THE FOLLOWING COURSES: \n",names[i]);
        for(int j=0;j<5;j++){
            if(status[i][j] == 1){
                printf("%s\n",courses[j]);
            }
        }
    }
    return;
}

void count_course(char names[][50], int status[][5],int n, char courses[5][50]){
    printf("\nNUMBER OF COURSES BY EACH STUDENT\n");
    for(int i=0;i<n;i++){
        int total=0;
        for(int j=0;j<5;j++){
            if(status[i][j] == 1)total++;
        }
        printf("\n%s HAS ENROLLED IN %d COURSES\n",names[i], total);
        if(total>3){
            printf("%s HAS ENROLLEND IN TOO MANY COURSES\n",names[i]);
        }
    }
}
 


int main(){
    int n;
    printf("ENTER THE NUMBER OF ENROLLED STUDENTS: ");
    scanf("%d",&n);
    char names[n][50];
    int status[n][5];
    char courses[5][50]={"PHYSICS", "PROGRAMMING", "CALCULAS", "ENGLISH", "ICP"};
    for(int i=0;i<n;i++){
        printf("ENTER THE NAME OF THE %d STUDENT\n",i+1);
        scanf("%s",names[i]);
        for(int j=0;j<5;j++){
            printf("ENTER 1 IF THE STUDENT HAS ENROLLED %s COURSE ELSE 0: ",courses[j]);
            scanf("%d",&status[i][j]);
        }
    }
    int choice;
    do{
        show();
        scanf("%d",&choice);
        if(choice == 1){
            all_course(names,status,n,courses);
        }else if( choice == 2){
            count_course(names,status,n,courses);
        }else break;
    }while(choice !=3);
}