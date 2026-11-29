// Count vowels and consonants in a string.

#include <stdio.h>

int main() {
    int ch;
	int vowels = 0;
	int consonants = 0;

    printf("Enter a string: ");
    
    ch = getchar();

    while (ch != '\n' && ch != EOF) 
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' ||ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' ||ch == 'O' || ch == 'U')
            {
                vowels++;
            }
            else if  ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
            {
                consonants++;
            }
            ch = getchar();
    }

    printf("Vowels=%d, Consonants=%d",vowels,consonants);

    return 0;
}