#include <stdio.h>

void reverse_inplace(char s[]);

int main() 
{
    char r[] = "HalloWelt";

    printf("Original: %s\n", r);

    reverse_inplace(r);

    printf("Umgekehrt: %s", reverse_inplace(r));

    
}

void reverse_inplace(char s[])
{
    int i = 4;
    
    while(s[i] != '\0')
    {   
         printf("%c", s[i]);
        
        i--;
    }
    
}