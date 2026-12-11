#include<stdio.h>
#include<string.h>
int main(){
    char str[200];
    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';

    int length = strlen(str);
    printf("Length: %d\n",length);

    int ispalindrome=1;
    for(int i=0;i<length/2;i++){
        if(str[i]!=str[length-i-1]){
            ispalindrome = 0;
            break;
        }
    }
    if(ispalindrome==1) printf("The string is Palindrome");
    else printf("The string is not Palindrome");
}