#include <stdio.h>
int main()
{

    char ar[1000];
    char str[1000];
    int j = 1;
    scanf("%[^\n]", ar);
    str[0]=ar[0];
    
    for (int i = 1; ar[i] != '\0'; i++)
    {
        if (ar[i] >= 'a' && ar[i] <= 'z' || ar[i] == ' ')
        {
            str[j++] = ar[i];
        }
    }
    str[j] = '\0';
    printf("%s", str);
    return 0;
}