#include<stdio.h>
#include<string.h>
int main(){
    char str1[100],str2[100];
    printf("Enter a string 1: ");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1, "\n")]='\0';

    printf("Enter a string 2: ");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2, "\n")]='\0';

    int i=0,j=0;
    while(str1[i]!='\0'){
        i++;
    }
    while(str2[j]!='\0'){
        str1[i]=str2[j];
        i++;
        j++;
    }
    printf("Concratinate string: %s",str1);
}