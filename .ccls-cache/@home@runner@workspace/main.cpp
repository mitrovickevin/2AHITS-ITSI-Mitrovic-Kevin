#include <stdio.h>

void ausgeben(int arr[], int size);

int main()
{ 
    int a[17]; 

    ausgeben(a, 17);
    
    return 0;
}

void ausgeben(int arr[], int size)
{
    int range = 0;

    printf("Wie viele Zahlen möchten Sie eingeben können: ");
     scanf("%d", &range);
    
    for (int i = 0; i < range; i = i + 2)
    {
        arr[i] = i + 1;

        if(i < range - 1)
        {
            printf("%d, ", arr[i]);
        }
        else
        {
            printf("%d", arr[i]);
        }
    }
}