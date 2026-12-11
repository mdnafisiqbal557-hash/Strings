#include<stdio.h>
int main(){
    char arr[5] = {'a','y','t','u','p'};
    printf("%c\n",arr[1]);
    char ch = 'A';
    int x = (int)ch; // Store the ASCII value of characters
    printf("%d\n",x);
    printf("%d\n",ch);

    char brr[6] = {'H','e','l','l','o','\0'};
    int i=0;
    while(brr[i]!='\0'){
        printf("%c ",brr[i]);
        i++;
    }
}