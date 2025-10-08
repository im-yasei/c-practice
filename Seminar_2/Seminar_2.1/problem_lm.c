#include <stdio.h>
#include <assert.h>

int iabs(int x) { return (x < 0) ? -x : x; } //тернарный оператор

int eu_mod(int x, int y) {
	int r; 
	assert(y != 0); 
	r = x % y; 
	if (r < 0) r += iabs(y); 
	return r; 
} 
int gcd(int x, int y) { 
	int q = eu_mod(x, y); 
	return (q == 0) ? y : gcd(y, q); 
}

int lcm(int a, int b){
    return (a*b/gcd(a, b));
}

int ulcm(int a, int b, int c){
    return lcm(a*b/gcd(a, b), c);
}

int main(){

    int n, rez;
    scanf("%d", &n);

    if (n == 2){
        printf("%d\n", n);
        return 0;
    }

    rez = lcm(2, 3);

    for(int i = 4; i <= n; i++){
        rez = lcm(rez, i);
    }
 
    printf("%d\n", rez);

    return 0;
}