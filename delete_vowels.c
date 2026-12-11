#include <stdio.h>
int main() {
    char str[100];
    int i, w = 0;

    printf("String: ");
    scanf("%[^\n]", str);

    for (i = 0; str[i] != '\0'; i++){
        char c = str[i];
        if (!(c=='a'||c=='e'||c=='i'||c=='o'||c=='u' ||
              c=='A'||c=='E'||c=='I'||c=='O'||c=='U'))
            str[w++] = c;
    }
    str[w] = '\0';
    printf("Result: %s\n", str);
    return 0;
}