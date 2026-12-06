#include <stdio.h>
int main()
{
    int r;
    scanf("%d", &r);
    char arr[1000000];
    int t = 0, res = 0;
    scanf("%s", arr);

    for (int i = 0; arr[i] != '\0'; i++)
    {
        if (arr[i] >= '0' && arr[i] <= '9')

        {
            t = (arr[i] - '0');
            res =res+t;
        }
    }
    if (res % 3 == 0)
    {
        printf("YES\n");
    }
    else
        printf("NO\n");

    return 0;
}