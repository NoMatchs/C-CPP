#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    long long N;
    scanf("%lld", &N);

    int maxlen = 0;
    long long bestStart = 0;

    for (long long i = 2; i * i <= N; i++)
    {
        if (N % i != 0)
        {
            continue;
        }
        long long prod = 1;
        int len = 0;

        for (long long j = i;; j++)
        {
            if (prod > N / j)
                break;
            prod *= j;
            if (N % prod != 0)
            {
                break;
            }
            len++;
            if (prod > N / j)
            {
                break;
            }
        }
        if (len > maxlen)
        {
            maxlen = len;
            bestStart = i;
        }
    }

    if (maxlen == 0)
    {
        printf("1\n%lld\n", N);
        return 0;
    }

    printf("%d\n", maxlen);
    for (int k = 0; k < maxlen; k++)
    {
        if (k > 0)
        {
            printf("*");
        }
        printf("%lld", bestStart + k);
    }

    printf("\n");

    return 0;
}