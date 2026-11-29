// Count characters in a string without using built-in length functions.

#include <stdio.h>

int main() {
    int ch;
    int length = 0;

    ch = getchar();

    while (ch != '\n' && ch != EOF) 
    {
        length++;
        ch = getchar();
    }

    printf("%d\n", length);

    return 0;
}