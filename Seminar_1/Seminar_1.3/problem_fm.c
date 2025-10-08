#include <stdio.h>

unsigned long long fib_mod(unsigned x, unsigned m) {
    unsigned long long first = 0ull % m, second = 1ull % m;
    int idx;
    
    if (x == 0) return 0ull;
    
    for (idx = 2; idx <= x; ++idx) {
        unsigned long long tmp = second;
        second = (second + first) % m;
        first = tmp % m;
    }
    
    return second;
}

int main(){
    unsigned x, m;

    scanf("%u%u", &x, &m);

    printf("%llu\n", fib_mod(x, m));

    return 0;
}