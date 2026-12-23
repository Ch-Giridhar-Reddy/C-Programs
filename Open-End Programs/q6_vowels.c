#include <stdio.h>
#include <string.h>

int main()
{
    char str[256];
    int i, vowels = 0, consonants = 0;
    printf("Enter a sentence: ");
    gets(str);
    strlwr(str);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
                vowels++;
            else
                consonants++;
        }
    }
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    return 0;
}