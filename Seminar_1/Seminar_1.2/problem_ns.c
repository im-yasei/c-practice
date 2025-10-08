#include <stdio.h>
#include <string.h>

int main(){
    int x, y, q, r;
    int digits[32];
    int i = 0;
    scanf("%d%d", &x, &y);

    q = x;
    r = x;

    while(q != 0){
        r = q%y;
        q = q/y;
        digits[i] = r;
        i++;
    }

    for (i--; i != -1; i--){
        printf("%d", digits[i]);
    }

    printf("\n");
    
    return 0;
}