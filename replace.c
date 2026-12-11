#include <stdio.h>
#include <string.h>
int main(){
    char str[100], from, to;

    printf("String: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Replace: ");
    scanf(" %c", &from);
    
    printf("With: ");
    scanf(" %c", &to);

    for(int i = 0; str[i] != '\0'; i++){
        if (str[i] == from)
            str[i] = to;
    }
    printf("Result: %s\n", str);
    return 0;
}