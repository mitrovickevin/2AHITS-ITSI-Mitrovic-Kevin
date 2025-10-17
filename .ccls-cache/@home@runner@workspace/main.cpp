#include <stdio.h>

int len(char t[]);

int search(char s[], char c);

int main()
{
    char wor[] = "AHITS";

    len(wor);
    search(wor, 'A');
}

int len(char t[])
{
    int sum = 0;

    int i = 0;
    while (t[i] != '\0')
    {
        printf("%c", t[i]);

        sum++;
        i++;
    }

    printf("\n%d", sum);

    return 0;
}

int search(char s[], char c)
{
    int i = 0;

    while (s[i] != '\0')
    {
        if (c == s[i])
        {
            return i;
        }
        else
        {
        return -1;
        }
    }
}