#include <stdio.h>
#include <math.h>

int main()

{
    long long int a;
    int b;

    scanf("%lld %d", &a, &b);

    long long int t[a];
    for (int i = 0; i < a; i++)
    {

        scanf("%lld", &t[i]);
    }
    long long int count = 0;
    for (long long int i = 0; i < a; i++)
    {
        long long int sum = 0;
        while (t[i])
        {

            long long int res = t[i] % 10;
            sum += res;
            t[i] /= 10;
        }
        if (sum % b== 0)
        {
            count++;
        }
    }
    printf("%lld\n", count);
    return 0;
}