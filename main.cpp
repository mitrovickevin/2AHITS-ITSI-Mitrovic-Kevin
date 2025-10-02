#include <stdio.h>

void begruessung();
int addiere(int a, int b);
int verdopple(int x);
void verabschiedung();

int main()
{
    int z1 = 4;
    int z2 = 3;
    int erg = 0;
    int enderg = 0;
    
    begruessung();

    erg = addiere(z1, z2);

    enderg = verdopple(erg);

    printf("")

    

    return 0;
}

void begruessung()
{
    printf("Hallo, willkomen im Programm!\n");
}

int addiere(int a, int b)
{

    return a + b;
}

int verdopple(int x)
{
    return x * 2;
}