#include <stdio.h>
int main()
{
    long long int a, count = 0;
    scanf("%lld", &a);

    while (a > 1)
    {
        count = 0;
        if (a % 2 == 0)
        {

            a = a / 2;
            count++;
        }
        else
        break;
    }
    if (count)
    {
        printf("Ferocious Angry Fighter\n");
    }
    else
        printf("HailaYehKyaHua\n");

    return 0;
}