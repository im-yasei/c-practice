#include <stdio.h>
#include <assert.h>

int iabs(int x) { return (x < 0) ? -x : x; }

int eu_mod(int x, int y) {
	int r; 
	assert(y != 0); 
	r = x % y; 
	if (r < 0) r += iabs(y); 
	return r; 
} 

int gcd(int x, int y) {
    int q = eu_mod(x, y);
    int temp = 0;
    int qnew = y;

    temp = (iabs(x) <= iabs(y)) ? iabs(x) : iabs(y);

    while (q != 0){
        temp = q;
        q = eu_mod(qnew, q);
        qnew = temp;
    }

    return temp;
}

int main() {
    int a, b, g;
    scanf("%d%d", &a, &b);

    g = gcd(a, b);

    printf("%d\n", g);
    return 0;
}