#include <stdio.h>
#include <string.h>
int main()
{

    char ar[1000];
    scanf("%s", ar);

    int count = 0;
    int t = strlen(ar);
    for (int i = 0; ar[i] != '\0'; i++)
    {
        if (ar[i] == 'A' && i + 2 <= t)
        {
            if (ar[i + 1] == 'B' || ar[i + 1] == 'A')
            {
                if (ar[i + 2] == 'B' || ar[i + 2] == 'A' || ar[i + 2] == 'C')
                {
                    count++;
                }
            }
        }
    }
    if (count)
    {
        printf("Yes\n");
    }
    else
        printf("No\n");

    return 0;
}