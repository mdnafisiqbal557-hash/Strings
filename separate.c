#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100],upper[100],lower[100];
    int u=0,l=0;
    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")]='\0';

    for(int i=0;i<str[i]!='\0';i++){
        if(isupper(str[i])){
            upper[u]=str[i];
            u++;
        }
        if(islower(str[i])){
            lower[l]=str[i];
            l++;
        }
    }
    upper[u] = '\0';
    lower[l] = '\0';
    printf("Upper characters: %s\n",upper);
    printf("Lower characters: %s\n",lower);
}