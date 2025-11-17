#include <stdio.h>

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