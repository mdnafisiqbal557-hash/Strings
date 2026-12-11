#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "Hello!! I am from Bangladesh";
    printf("%s\n",str);
    puts(str);
    puts("Hello everyone");
    
    char str1[40];
    printf("Input something: ");
    gets(str1);
    printf("Your input is: %s",str1);
}