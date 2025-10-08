#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

unsigned array[1000] = { 0 };
unsigned rez[1000] = { 0 };

unsigned long long fib(unsigned n)
{
    unsigned long long first = 1ull, second = 2ull;
    int idx;

    if (n == 0)
        return 0ull;

    for (idx = 2; idx <= n; ++idx) {
        unsigned long long tmp = second;
        second = second + first;
        first = tmp;
    }

    return second;
}

unsigned int fib_max(unsigned num, unsigned *array)
{
    unsigned int i = 0, temp;
    if (num == 0)
        return 0ull;

    while (array[i] <= num) {
        i++;
        temp = fib(i);
        array[i] = temp;
    }

    array[0] = 1;
    array[i] = 0;
    return fib(i - 1);
}

int fib_schisl(int num, unsigned *rez, unsigned *array)
{
    int temp, i = 0, k = 0, n, q, res, lol = 0;
    fib_max(num, array);

    for (int j = 0; j < 1000; j++) {
        if (array[j] == 0) {
            k++;
        }
    }


    for (int i = 1000 - k - 1; i >= 0; i--) {
        if (((num >= array[i])) && (temp != 1)) {
            temp = 1;
            num -= array[i];
            rez[lol] = array[i];
            lol++;
            // printf("%d", temp);
        } else if (((num < array[i])) || (temp == 1)) {
            temp = 0;
            // printf("%d", temp);
        }
    }
    return lol;
}


int next_turn(int total, int possible, int *rez, int *array)
{
    int n = 0, k = 0;
    k = fib_schisl(total, rez, array);

    for (int i = 999 - k; i >= 0; i--) {
        if ((rez[i] != 0) && (rez[i] <= possible)) {
            n = rez[i];
            break;
        } else if ((rez[i] != 0) && (rez[i] > possible)) {
            n = 1;
            break;
        }

    }

    return n;
}

int main()
{
    int num, temp, i = 0, k = 0, n, q, res, lol = 0;

    res = scanf("%d%d", &n, &q);
    assert(res == 2);

    n = next_turn(n, q, rez, array);
    printf("%d\n", n);


    return 0;
}
