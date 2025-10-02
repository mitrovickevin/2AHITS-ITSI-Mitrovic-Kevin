#include <stdio.h>

void ausgeben(int arr[], int size);
int verdoppeln_gerade_i(int arr[], int size);

int main()
{
    int a[10];

    ausgeben(a, 10);

        return 0;
}

void ausgeben(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = i + 1;

        if (i < size - 1)
        {
            printf("%d, ", arr[i]);
        }
        else
        {
            printf("%d", arr[i]);
        }
    }
}

int verdoppeln_gerade_i(int arr[], int size)