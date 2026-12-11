#include<stdio.h>
#include<string.h>
int main(){
    char str1[100], str2[100];
    int same = 1;
    int i = 0;
    printf("Enter 1st string: ");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter 2nd string: ");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2, "\n")] = '\0';

    while(str1[i]!='\0' || str2[i]!='\0'){
        if(str1[i]!=str2[i]){
            same =0;
            break;
        }
        i++;
    }
    if(same==1) printf("Strings are same");
    else printf("Stringd are not same");
}