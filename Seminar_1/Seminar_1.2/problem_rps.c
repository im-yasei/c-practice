#include <stdio.h>

long long pow_mod(long long n, long long k, long long m) {
    long long mult = n % m;
    long long prod = 1;
    while (k > 0) {
        if ((k % 2) == 1) {
            prod = (prod * mult) % m;
            k = k - 1;
        }
        mult = (mult * mult) % m;
        k = k / 2;
    }
    return prod;
}

int main(){
    long long a, b, m, rez, temp;
    int i = 0;
    int n;

    scanf("%lld%lld%lld", &a, &b, &m);

    temp = 1;
    rez = pow_mod(a, temp, m);
    temp = rez;

    if (b%2 == 0){
        n = b-1;
    }
    else n = b;

    while((i < n) && (b != 1)){
    rez = pow_mod(temp, a, m);
    temp = rez;
    i++;
    }

    printf("%lld\n", rez);

    return 0;
}

