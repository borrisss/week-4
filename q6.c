//program to delete a substring from a text 
#include <stdio.h>
#include <string.h>

int main() {
    char text[200], sub[100];
    int i, j, k, found = 0;

    printf("Enter the main text: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';  

    printf("Enter the substring to delete: ");
    fgets(sub, sizeof(sub), stdin);
    sub[strcspn(sub, "\n")] = '\0'; 

    int lenText = strlen(text);
    int lenSub = strlen(sub);

    for (i = 0; i <= lenText - lenSub; i++) {
        found = 1;
        for (j = 0; j < lenSub; j++) {
            if (text[i + j] != sub[j]) {
                found = 0;
                break;
            }
        }

        if (found) {
            for (k = i; k <= lenText - lenSub; k++) {
                text[k] = text[k + lenSub];
            }
            break; 
        }
    }

    if (found) {
        printf("Updated text: %s\n", text);
    } else {
        printf("Substring not found in the text.\n");
    }

    return 0;
}