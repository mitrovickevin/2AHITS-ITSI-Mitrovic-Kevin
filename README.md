



Lege im Hauptprogramm ein Array aus 20 int Elementen mit zufälligen Werten an, für Zufallszahlen siehe folgendes Grundgerüst:

srand(time(NULL)); // einmal notwendig
//...
int zufall = rand()%31 - 15; // -15..15
An alle zu implementierenden Funktionen wird das Array als Parameter übergeben.

Schreibe eine Funktion output die den Inhalt des Arrays ausgibt.    
Schreibe eine Funktion sum_odd die die Summe aller ungeraden Zahlen im Array als Rückgabewert hat.
Schreibe eine Funktion sum_odd_i die die Summe aller Zahlen an ungeraden Indexpositionen im Array als Rückgabewert hat.
Schreibe eine Funktion min die den kleinsten Wert im Array sucht und zurückgibt.
Schreibe eine Funktion min_index die die Indexposition des kleinsten Werts im Array sucht und zurückgibt.
Schreibe eine Funktion count_in_limits die eine obere und untere Grenze als Parameter übergeben bekommt und ermittelt wie viele Arrayelemente es gibt deren Werte sich innerhalb dieser Grenze befinden.
Schreibe eine Funktion count_non_multiples die ermittelt wie viele Zahlen nicht mehrfach im Array vorkommen.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void output(int arrout[], int size);
int sum_odd(int arrsum[], int size);
int sum_odd_i(int arrsumi[], int size);
int min(int arrmin[], int size);
int minindex(int arrminindex[], int size, int arr[]);

int main()
{
    int sizee = 20;
    int arrminindexx[];
    int arr[20];

    srand(time(NULL));
    output(arr, 20);

    printf("\ndDie Summe aller ungeraden Zahle ergibt: %d", sum_odd(arr, 20));
    printf("\nDie Summe der ungeraden Indexpositionen im Array: %d",
           sum_odd_i(arr, 20));
    printf("\nDer kleinste Wert im Array: %d", min(arr, 20));
    // printf("Indexposition des kleinsten Werts: %d", minindex(arr, 20));
    mindex(arrminindexx, arr, sizee);

    return 0;
}

void output(int arrout[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arrout[i] = rand() % 31);
    }
}

int sum_odd(int arrsum[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        if (arrsum[i] % 2 != 0)
        {
            sum += arrsum[i];
        }
    }

    return sum;
}

int sum_odd_i(int arrsumi[], int size)
{
    int sum = 0;

    for (int i = 1; i < size; i += 2)
    {
        sum += arrsumi[i];
    }

    return sum;
}

int min(int arrmin[], int size)
{
    int min = arrmin[0];

    for (int i = 0; i < size; i++)
    {
        if (arrmin[i] < min)
        {
            min = arrmin[i];
        }
    }
    return min;
}

int minindex(int arrminindex[], int array[], int size)
{

    int minIdx = 0;
    for (int i = 1; i < size; i++)
    {
        if (arrminindex[i] < arr[minIdx])
        {
            minIdx = i;
        }
    }
    return minIdx;
}








[Fach-Homepage](https://www.franzmatejka.at/htl/doc/_SJ_2025/2AHITS_SEW.html)


# Hello World

```cpp
#include <stdio.h>

int main() 
{
    printf("Hello, World!\n");
}
```

