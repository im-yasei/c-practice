#include <stdio.h>

int fact(int a){
    int f = 1;
    for(int i = 1; i <= a; i++){
        f = f*i;
    }
    return f;
}

int main(){
    int a, q = 1 , i = 1, temp = 1;

    scanf("%d", &a);

    temp = a;

    while (fact(i) <= a){
        i++;
    }

    i--;

    while (temp != 0){
        q = temp/fact(i);
        temp -= q*fact(i);
        i--;
        printf("%d.", q);
    }

    if (a == 0){
        printf("%d.\n", a);
    }
    else printf("\n");

    return 0;
}
