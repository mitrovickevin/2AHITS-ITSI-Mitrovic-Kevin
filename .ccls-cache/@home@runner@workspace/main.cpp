#include <stdio.h>

void fillArray(int arr[], int size);
void output(int arr[], int size);

int main()
{
    int n = 0;
    
    int a[n];

    printf("Wie lang: ");
     scanf("%d", &n);

    fillArray(a, n);
    output(a, n);

    return 0;
}

void fillArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = i + 1;
    }

    printf("\n");
}

void output(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (i < size - 1)
        {
            printf("%d, ", arr[i]);
        }
        else
        {
            printf("%d", arr[i]);
        }
    }

    printf("\n");
}