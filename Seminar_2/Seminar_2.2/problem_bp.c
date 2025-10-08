#include <stdio.h>

int main()
{

    int n, k = 0, rez, num;

    scanf("%d", &n);

    rez = n;

    num = (n % 2) ? 1 : 0;

    while (rez != 0) {
        rez = rez & ~(1u << k);

        if ((((n >> (k++)) & 1) == 1) && (num == 0)) {
            num = k;
        }
    }

    printf("%d %d\n", k, num);

    return 0;
}
