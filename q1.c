//program to find the length of the string 
#include <stdio.h>
#include <string.h>
int main(){
    char str[100];
    int i=0;
    printf("Enter the string:\n");
    gets(str);

    printf("\nlength of the string: %lu", strlen(str));
    return 0;
}