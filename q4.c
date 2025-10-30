//program to compare two string 
#include <stdio.h>

int main() {

    char first[100], second[100];

    printf("Enter the first string: ");
    fgets(first, sizeof(first), stdin);

    printf("Enter the second string: ");
    fgets(second, sizeof(second), stdin);

    int i = 0;
    while (first[i] != '\0') {
        if (first[i] == '\n') {
            first[i] = '\0';
            break;
        }
        i++;
    }

    i = 0;
    while (second[i] != '\0') {
        if (second[i] == '\n') {
            second[i] = '\0';
            break;
        }
        i++;
    }

    i = 0;
    int isEqual = 1;

    while (first[i] != '\0' || second[i] != '\0') {
        if (first[i] != second[i]) {
            isEqual = 0;
            break;
        }
        i++;
    }

    if (isEqual) {
        printf("Result: The strings are equal.\n");
    } else {
        printf("Result: The strings are different.\n");
    }

    return 0;
}