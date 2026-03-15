#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, string argv[])
{
    // Check for exactly one command-line argument
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Check that every character in argv[1] is a digit
    for (int i = 0; i < strlen(argv[1]); i++)
    {
        if (!isdigit(argv[1][i]))
        {
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }

    // Convert key to integer
    int k = atoi(argv[1]);

    // Prompt for plaintext
    string plaintext = get_string("plaintext:  ");

    printf("ciphertext: ");

    // Encrypt plaintext
    for (int i = 0; i < strlen(plaintext); i++)
    {
        char c = plaintext[i];

        if (isupper(c))
        {
            // Uppercase letters
            printf("%c", (c - 'A' + k) % 26 + 'A');
        }
        else if (islower(c))
        {
            // Lowercase letters
            printf("%c", (c - 'a' + k) % 26 + 'a');
        }
        else
        {
            // Non-alphabetical characters
            printf("%c", c);
        }
    }

    printf("\n");
    return 0;
}
