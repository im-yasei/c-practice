#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <assert.h>

unsigned long long sieve_bound(unsigned long long num) {
    //assert(num > 20);
    unsigned long long dnum = num;
    unsigned long long dres = dnum * (log(dnum) + log(log(dnum)));
    return (unsigned long long) round(dres);
}

int main(){

    int temp, last, a;
    int *arr;
    unsigned long long n;

    scanf("%llu", &n);
    
    n = sieve_bound(n - 2);

    //printf("%llu\n", n);

    arr = malloc((n) * sizeof(int));

    for (int i = 2; i <= n; i++) {
        arr[i - 2] = i;
    }

    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != 1) {
            temp = arr[i];

            for (int j = i; j < n - 1; j += temp) {
                arr[j] = 1;
            }
            arr[i] = 0;
        }

    }

    printf("%d\n", temp);

    free(arr);
    return 0;
}