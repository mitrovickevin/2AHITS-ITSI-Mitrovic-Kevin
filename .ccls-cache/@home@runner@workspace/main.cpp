#include <stdio.h>

int strlenp(char *p);
char strlastcharp(char *p);
void xifyp(char *p, int n);

int main() 
{
    char wort[] = "Kevin";
    
    printf("Das Wort '%s' ist %d Zeichen lang !\n", wort , strlenp(wort));
    printf("Der letzte Buchstabe vom Wort '%s' ist '%c' !\n", wort , strlastcharp(wort));

    xifyp(wort, 3);

    printf("Neues Wort: %s", wort);
    
}

int strlenp(char *p)
{
    int counter =  0;

    while(*p != '\0')
        {
            p++;
            counter++;
        }

    return counter;
}



char strlastcharp(char *p)
{
    while(*p != '\0')
        {
            p++;
        }
    p--;
    
    return *p;
}



void xifyp(char *p, int n)
{
    p = p + n;

    while(*p != '\0')
        {
            *p = 'x';
            
            p++;
        }
}