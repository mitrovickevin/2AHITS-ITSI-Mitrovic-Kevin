#include <stdio.h>

void Headline();
int whichchartype(char c);
char changecase(char c);

int main()
{
    char input;
    char all;
    
    Headline();
    
    printf("Eingabe: ");
     scanf("%c%*c", &input);

    if (input == '1')
    {
        printf("Sie haben den Operator \"whichchartype"\ ausgewaehlt !\n");
        
        whichchartype(all);
    }    
        


    return 0;
}

void Headline()
{
    printf("Welchen Operator moechte Sie auswaehlen ?\n");
    printf("1 . . . . . which char type\n");
    printf("2 . . . . . change case\n");
    printf("3 . . . . . caeser erc\n\n");
}

int whichchartype(char c)
{
    char zeichen;
    int ascii_wert;

    printf("Bitte ein Zeichen eingeben: ");
    scanf("%c%*c", &zeichen);

    ascii_wert = (int)zeichen;

    if (ascii_wert >= 65 && ascii_wert <= 90)
    {
        printf("'%c' ist ein Großbuchstabe (ASCII: %d).\n", zeichen,
               ascii_wert);
    }
    else if (ascii_wert >= 97 && ascii_wert <= 122)
    {
        printf("'%c' ist ein Kleinbuchstabe (ASCII: %d).\n", zeichen,
               ascii_wert);
    }
    else
    {
        printf("'%c' ist kein Buchstabe, sondern ein anderes Zeichen "
               "(ASCII: %d).\n",
               zeichen, ascii_wert);
    }

    return zeichen;
}

char changecase(char c)
{
    char zeichen;

    printf("Bitte ein Zeichen eingeben: ");
    scanf("%c%*c", &zeichen);

    if (zeichen >= 'a' || zeichen <= 'z')
    {
        char gross = zeichen - 32;
        printf("Umwandlung: %c\n", gross);
    }
    else if (zeichen >= 'A' || zeichen <= 'Z')
    {
        char klein = zeichen + 32;
        printf("Umwandlung: %c\n", klein);
    }
    else
    {
        printf("'%c' ist kein Buchstabe.\n", zeichen);
    }

    return zeichen;
}