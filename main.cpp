#include <stdio.h>

void begruessung();
int verdopple(int x);
void ergebnisAusgeben(int zahl);

int main()
{
    begruessung();

    ergebnisAusgeben(5);

    return 0;
}

void begruessung() 
{ 
    printf("Hallo. willkommen im Programm!\n"); 
}

int verdopple(int x)
{

    return x * 2;
}

void ergebnisAusgeben(int zahl) 
{ 
    zahl = verdopple(zahl);
    
    printf("Das Ergebnis ist: %d\n", zahl); 
}