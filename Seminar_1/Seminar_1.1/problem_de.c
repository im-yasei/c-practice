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

int eu_div(int x, int y) {
    int q = x / y;
    if ((x % y != 0) && ((x < 0) && (y > 0))) q--;
    if ((x % y != 0) && ((x < 0) && (y < 0))) q++;
    return q;
}

int gcd(int x, int y) { 
	int q = eu_mod(x, y); 
	return (q == 0) ? y : gcd(y, q); 
}

int main(){
    int x, y, a, b, c, d, a1, b1, q , r, t, h, g;

    scanf("%d%d%d", &x, &y, &h);

    g = gcd(x, y);

    if (h%g != 0){
        printf("NONE\n");
    }
    else
    {
        x = x/g;
        y = y/g;

        a1 = b = 1;
        a = b1 = 0;

        c = x;
        d = y;

        for(;;){
            q = eu_div(c, d);
            r = eu_mod(c, d);

            if (r == 0){
                printf("%d %d\n", a*(h/g), b*(h/g));
                break;
            }
            else{
                c = d;
                d = r;
                t = a1;
                a1 = a;
                a = t - q*a;
                t = b1;
                b1 = b;
                b = t - q*b;
            }
        }
    }

    

    return 0;
}