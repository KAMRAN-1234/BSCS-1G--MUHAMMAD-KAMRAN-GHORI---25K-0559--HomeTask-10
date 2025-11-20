#include<stdio.h>
#include<string.h>
int main(){
        char sentence[100];
        printf("ENTER THE SENTENCE: ");
        scanf("%[^\n]",sentence);
    int vowel=0;
    int cons=0;
    int dig=0;
    int spaces=0;

    int i=0;
      for(;sentence[i] != '\0';i++){
       if (sentence[i] == 'a' || sentence[i] == 'e' || sentence[i] == 'i' ||
    sentence[i] == 'o' || sentence[i] == 'u' ||
    sentence[i] == 'A' || sentence[i] == 'E' || sentence[i] == 'I' ||
    sentence[i] == 'O' || sentence[i] == 'U')
{
    vowel++;
}else if(sentence[i] == ' ')spaces++;
else if(sentence[i]>='0' && sentence[i]<='9')dig++;
else if((sentence[i]>='A' && sentence[i]<='Z') || (sentence[i]>='a' && sentence[i]<='z') )cons++;
    }
    printf("STATISTICS\n");
    printf("VOWELS: %d\n",vowel);
    printf("CONSONANTS: %d\n",cons);
    printf("DIGITS: %d\n",dig);
    printf("SPACES :%d\n",spaces);
    printf("TOTAL CHARACTERS :%d\n",i);
        
}