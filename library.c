#include <stdio.h>
#include <string.h>
int main(){
    char a[20] = "Hello";
    char b[20] = "World";
    char c[40];
    char d[10];
    char e[20] = "Good";

    printf("strlen(a) = %d\n", (int)strlen(a));

    strcpy(c, a);
    printf("After strcpy: %s\n", c);

    strcat(c, " ");
    strcat(c, b);
    printf("After strcat: %s\n", c);

    if (strcmp(a, b) < 0){
        printf("a comes before b\n");
    }
    strncpy(d, "Programming", 3);
    d[3] = '\0';
    printf("strncpy: %s\n", d);
    
    strncat(e, "Morning", 3);
    printf("strncat: %s\n", e);
    return 0;
}