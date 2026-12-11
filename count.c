#include <stdio.h>
#include <string.h>
int main(){
    char str[100], ch;
    int count = 0;

    printf("String: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Character: ");
    scanf(" %c", &ch);

    for(int i = 0; str[i] != '\0'; i++){
        if (str[i] == ch)
            count++;
    }
    printf("Count: %d\n", count);
    return 0;
}