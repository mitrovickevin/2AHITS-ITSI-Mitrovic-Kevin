/*#include <stdio.h>

int main()
{

    char t[] = "Wald";
    char *p = t;
    p++;
    p++;
    *p = *p + 2;
    printf("%s\n", t);
    printf("%s\n", p);
    
}
*/

/*#include <stdio.h>

int main()
{


    char str[]="abcdefghijk";
    char* p = str;
    char* q = p + 4;
    p=p+7;
    while(p>q) 
    {
        printf("%c", *p );
        p--;
    }

}
*/

/*
#include <stdio.h>

char getat(char* p, int n);

int main()
{
    
    char str[]="abcdefghijk";
    printf("%c", getat(str, 1));

}
char getat(char* p, int n)
{
    char* q = p + n;
    return *q;
}
*/

#include <stdio.h>

int strlenp(char* p);
char strlastcharp(char* p);
char xifyp(char* p);

int main() 
{
    char wor[] = "Kevin";

    int laenge = strlenp(wor);
    char lastLetter = strlastcharp(wor);
    
    printf("Die laenge betraegt: %d\n", laenge);
    printf("Der letzte Buchstabe ist: %c", lastLetter);

}

int strlenp(char* p)
{
    int len = 0;
    
    while(*p != '\0')
        {
            len++;
            p++;
        }

    return len;
}

char strlastcharp(char* p)
{
    while(*p != '\0')
    {
      p++;  
    }

    p--;
    
    return *p;
}

char xifyp(char* p, int n)
{
    p = p + n; 
    
    while(*p != '\0')
    {
        *p = 'x';
        p++;
    }
    
    return *p;
}