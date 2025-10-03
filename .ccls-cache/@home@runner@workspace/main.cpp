#include <stdio.h>



int main() 
{
    int endErgebnis = 0;
    int a[100];
    int x;

    for(int i = 0; i < 100; i++)
    {
        a[i] = i;
        printf(" %d ", a[i]);
    }
    
    printf("\n");
    
    printf("Eingabe: ");
     scanf(" %d", &x);

    a[99] = a[99] + x;

    printf("Ergebnis: %d", a[99]);

    

    return 0;
}

