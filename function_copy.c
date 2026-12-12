#include <stdio.h>
#include <string.h>
void myStrcpy(char *dest, char *src){
    while ((*dest = *src) != '\0'){
        dest++;
        src++;
    }
}
int main(){
    char src[] = "Pointers";
    char dest[20];
    myStrcpy(dest, src);
    printf("Source : %s\n", src);
    printf("Destination: %s\n", dest);
    return 0;
}