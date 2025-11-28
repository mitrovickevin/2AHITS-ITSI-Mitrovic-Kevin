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

int main() 
{
    char wor[] = "Kevin";

    int laenge = strlenp(wor);

    printf("Die laenge beträgt: %d\n", laenge);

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