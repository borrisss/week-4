//program to read multiple lines of text and then count the number of characters, words,and lines in the text 
#include <stdio.h>

int main() {
    char text[1000];
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;

    printf("Enter your text (press Enter twice to finish):\n");

    char ch;
    while ((ch = getchar()) != EOF) {

        if (ch == '\n') {
            lines++;
            char next = getchar();
            if (next == '\n') break;
            ch = next;
        }

        characters++;

        if (ch == ' ' || ch == '\n' || ch == '\t') {
            inWord = 0;
        } else if (inWord == 0) {
            inWord = 1;
            words++;
        }
    }

    printf("\n--- Text Analysis ---\n");
    printf("Characters: %d\n", characters);
    printf("Words     : %d\n", words);
    printf("Lines     : %d\n", lines);

    return 0;
}