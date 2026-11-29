/*Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). 
The program should print all the lines to the console until EOF (end of file) is reached.*/


#include <stdio.h>

int main() {
    FILE *file = fopen("info.txt", "r");
    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }

    int ch; 
    while ((ch = fgetc(file)) != EOF) {
        putchar(ch);
    }

    fclose(file);
    return 0;
}