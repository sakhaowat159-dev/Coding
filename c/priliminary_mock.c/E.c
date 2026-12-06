#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main()
{

    int a;
    scanf("%d", &a);
    while (a--)
    {
        long long r, l;

        scanf("%lld %lld", &r, &l);

        if (l  == r*2)
        {
            printf("DIAMETER\n");
        }
        else if (l < r*2)
        {
           double res = l / 2.0;

            double k = sqrt(pow((double)r, 2) - pow(res, 2));

            double final = r - k;
            printf("%.6lf\n", final);
        }
        else
        {
            printf("IMPOSSIBLE\n");
        }
    }

    return 0;
}