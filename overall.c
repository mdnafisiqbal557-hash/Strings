#include<stdio.h>
#include<string.h>
int main(){
    int length;
    
    char str[100];
    printf("Enter your full name: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")]='\0';
    printf("Name: %s\n",str);
    
    int age;
    printf("Enter your age: ");
    scanf("%d",&age);
    getchar();
    
    length= strlen(str);
    printf("Length: %d\n",length);
    
    int i=0;
    while(str[i]!='\0'){
        i++;
    }
    printf("length: %d\n",i);

    printf("Reverse: ");
    for(int j=length-1;j>=0;j--){
        printf("%c",str[j]);
    }

    printf("\nCompare: \n");
    int s1[5]={1,2,3,4,5};
    int s2[5]={1,2,3,4,5};
    int same = 1;
    int k=0;
    while(s1[k]!='\0' || s2[k]!='\0'){
        if(s1[k]!=s2[k]){
            same = 0;
            break;
        }
        k++;
    }
    if(same == 1) printf("\nSame string");
    else printf("\nNot same string");
}
