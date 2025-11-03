#include <stdio.h>

void bubble_sort(int a[], int n);


int main() 
{
    int arr[] = {2, 1, 5, 3, 4};

    bubble_sort(arr, 5);

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

        
    return 0;
}


void bubble_sort(int a[], int n)
{
    int sortiert = 0;

    while (sortiert == 0)
    {
        sortiert = 1;

        
        for(int i = 0; i < n; i++)
            {

                if(a[i] > a[i + 1])
                {   
                    a[i] = a[i + 1];   
                    a[i + 1] = a[i];  

                    sortiert = 0;
                }

            }

        n--;
    }
    
}