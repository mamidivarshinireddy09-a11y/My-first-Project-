#include <stdio.h>

int main()
{
    int t, n, i;

    scanf("%d", &t);

    while(t--)
    {
        int a[100], count = 0;

        scanf("%d", &n);

        for(i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        count = 1;

        for(i = 1; i < n; i++)
        {
            if(a[i] != a[i-1])
            {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}