#include <stdio.h>

    int main()
{
    int meinArray[5];

    for (int i = 0; i < 6; i++)
    {
        meinArray[i] = i + 1;
        
        printf("%d, ", meinArray[i]);
    }
}