#include <stdio.h>

void copy(char dest[], char src[]);
void cat(char dest[], char src[]);
int searchLast(char s[], char c);


int main() 
{
    char wor[] = "Kevin";
    char ad[] = "Okay";
    
    char an[20];

    copy(wor, an);
    printf("%s\n", wor);

    cat(wor, ad);
    printf("%s\n", wor);

    searchLast(wor, 'a');
    printf("%s\n", wor);

}

void copy(char dest[], char src[])
{
    int i = 0;

    while(i < 10 && src[i] != '\0')
    {
          src[i] = dest[i];      

          i++;  
    }

       
}

void cat(char dest[], char src[])
{
    int i = 0; 
    int j = 0; 

   
    while (dest[i] != '\0') {
        i++;
    }


    while (src[j] != '\0') {
        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';
}

int searchLast(char s[], char c)
    {
        int i = 0;
        int last = -1; 

        while (s[i] != '\0') {
            if (s[i] == c) {
                last = i;   
            }
            i++;
        }

        return last;  
    }

