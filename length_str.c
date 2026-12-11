#include <stdio.h>
#include <string.h>
int myStrlen(char *s){
    int count = 0;
    while(*s != '\0'){
        count++;
        s++;
    }
    return count;
}
int main(){
    char str[100];
    printf("String: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Length: %d\n", myStrlen(str));
    return 0;
}