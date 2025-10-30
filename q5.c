//program to reverse a given string 
#include <stdio.h>

int main() {

    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int length = 0;
    while (str[length] != '\0') {
        if (str[length] == '\n') {
            str[length] = '\0';
            break;
        }
        length++;
    }

    int start = 0;
    int end = length - 1;
    char temp;

    while (start < end) {
    
        temp = str[start];
        str[start] = str[end];

        str[end] = temp;
        start++;
        end--;
    }

    printf("Reversed string: %s\n", str);

    return 0;
}