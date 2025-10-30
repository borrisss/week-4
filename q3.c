//program to append a string to another string 
#include <stdio.h>

int main() {

    char first[100] = "phila "; 
    char second[] = "jyrwa";      

    int i = 0;
    while (first[i] != '\0') {
        i++; 
    }

    int j = 0;
    while (second[j] != '\0') {
        first[i] = second[j]; 
        i++;
        j++;
    }

    first[i] = '\0';

    printf("Appended string: %s\n", first);

    return 0;
}