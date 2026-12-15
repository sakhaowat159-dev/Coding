#include <stdio.h>
int main()
{
    long long int a, count = 0;
    scanf("%lld", &a);
    long long int t[a];
    for (int i = 0; i < a; i++)
    {
        scanf("%lld", &t[i]);
        if (t[i] == 1 || t[i] == 0)
        {
            count = 1;
        }
    }

    if (count == 1)
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}