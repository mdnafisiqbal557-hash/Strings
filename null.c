#include<stdio.h>
int main(){
    char str[] = "Hello everyone. I am Nafis Iqbal Rafi";
    int i=0;
    while(str[i]!='\0'){
        printf("%c",str[i]);
        i++;
    }
    printf("\nSize of the array: %d",i);
}