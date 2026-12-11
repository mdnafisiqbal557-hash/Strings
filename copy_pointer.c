#include <stdio.h>
#include <string.h>
void myStrcpy(char *dest, char *src){
    while (1){
        *dest = *src;
        if (*src == '\0')
            break;
        dest++;
        src++;
    }
}
int main(){
    char src[100], dest[100];
    printf("Source: ");
    fgets(src,sizeof(src),stdin);
    src[strcspn(src, "\n")] = '\0';
    
    myStrcpy(dest, src);
    printf("Destination: %s\n", dest);
    return 0;
}