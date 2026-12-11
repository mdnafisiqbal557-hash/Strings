// #include<stdio.h>
// int main(){
//     char str[] = "NaFIS";
//     int i=0;
//     while(str[i]!= '\0'){
//         i++;
//     }
//     printf("Length: %d\n",i);
//     printf("Size: %d",sizeof(str));
// }

#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "NaFIS";
    int i= strlen(str);
    printf("Length: %d\n",i);
    printf("Size: %d",sizeof(str));
    return 0;
}