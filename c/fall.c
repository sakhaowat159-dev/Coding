#include <stdio.h>
        
int main()
{
    int count = 0;
    char rr[10000];
    scanf("%[^\n]", rr);
    for (int i = 0; rr[i] != '\0'; i++)
    {
        if (rr[i] >= 'a' && rr[i] <= 'z')
        {
            count++;
        }
    }
    int k = 0;
    for (int i = 0; rr[i] != '\0'; i++)
    {
        if (count < 15)
        {
            k++;
        }
        else
        {

            if (rr[i] == 'c' && rr[i + 1] == 'o' && rr[i + 2] == 'm' && rr[i + 3] == 'p' && rr[i + 4] == 'u' && rr[i + 5] == 't' && rr[i + 6] == 'e' && rr[i + 7] == 'r' && rr[i + 8] == 's' && rr[i + 9] == 'c' && rr[i + 10] == 'i' && rr[i + 11] == 'e' && rr[i + 12] == 'n' && rr[i + 13] == 'c' && rr[i + 14] == 'e')
            {
                k = 0;
            }
            
        }
    }
    if (k)
    {
        printf("Strong Password\n");
    }
    else
        printf("Weak Password\n");

    return 0;
}