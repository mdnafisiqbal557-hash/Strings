#include<stdio.h>
#include<string.h>
int main(){
    char s1[] = "Hello everyone";
    int size=0;
    while(s1[size]!='\0'){
        size++;
    }
    char s2[size+1];
    for (int i=0;i<=size;i++) {  
        s2[i] = s1[i];
    }
    printf("Orginal string: %s\n", s1);
    printf("Copyed string: %s\n", s2);
}