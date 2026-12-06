#include <stdio.h>
int main()
{

    long long int a, t = 5;
    scanf("%lld", &a);
    for (int i = 0; i <= a; i++)
    {
        t = 5+a * (a + 1 )/ 2;
    }

    printf("%lld\n", t);

    return 0;
}