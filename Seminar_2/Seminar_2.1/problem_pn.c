#include <stdio.h>

int is_prime(unsigned n)
{
    if (n < 2)
        return 0;

    for (int j = 2; j * j <= n; ++j)
        if ((n % j) == 0)
            return 0;

    return 1;
}

int main()
{
    int n, k = 0, i = 1;

    scanf("%d", &n);

    while (k < n) {
        i++;
        if (is_prime(i)) {
            k++;
        }
    }

    printf("%d\n", i);

    return 0;
}
