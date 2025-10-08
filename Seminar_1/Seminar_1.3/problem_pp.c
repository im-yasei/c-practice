#include <stdio.h>

unsigned long long piz(unsigned long long m);

unsigned long long fib_mod(unsigned long long x, unsigned long long m) {
    unsigned long long first = 0ull, second = 1ull;
    unsigned long long idx;
    unsigned long long tmp = second;

    x = x % piz(m);

    if (x == 0) return 0ull;
    
    for (idx = 2; idx <= x; ++idx) {
        tmp = second;
        second = (second + first) % m;
        first = tmp;
        
    }
    
    return second;
}

unsigned long long piz(unsigned long long m) {
    unsigned long long first = 0ull, second = 1ull;
    unsigned long long i = 0, j = 0;
    unsigned long long tmp = second;

    if (m == 1){
        return 1ull;
    }
    else if (m == 0){
        return 0ull;
    }
    
    for(;;){
        tmp = second;
        second = (second + first) % m;
        first = tmp;
        i++;
        if ((first == 0) && (second == 1)){
            break;
        }
    }
    
    return i;
}


int main(){
    unsigned long long x, m;

    scanf("%llu%llu", &x, &m);

    printf("%llu %llu\n", fib_mod(x, m), piz(m));

    return 0;
}