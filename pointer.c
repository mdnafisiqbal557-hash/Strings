#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "Nafis Iqbal";
    char* ptr = str;
    printf("%p\n",ptr);
    int i=0;
    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
        i++;
    }
}