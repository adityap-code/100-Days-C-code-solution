// Print each character of a string on a new line.

#include <stdio.h>

int main() {
    int ch;

    ch = getchar();

    while (ch != '\n' && ch != EOF) 
    {
        printf("%c\n", ch);
        ch = getchar();
    }

    return 0;
}