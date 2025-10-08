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

int main(){
    int a, b, q, r,temp;

    scanf("%d%d", &a, &b);
    
    a = (b < 0) ? -a : a;
    b = iabs(b);

    while (r != 1)
    {   
        // printf("a = %d, b = %d\n", a, b);
        assert(b != 0);

        q = (a < 0) ? a/b - 1 : a/b;
        
        r = eu_mod(a, b);

        if(r == 0) break; 

        printf("%d ", q);

        a = b;
        b = r;
    }
    assert(b != 0);
    q = a/b;
    printf("%d\n", q);
    
    return 0;
}