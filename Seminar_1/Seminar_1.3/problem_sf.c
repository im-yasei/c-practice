#include <stdio.h>
unsigned array[1000] = {0};

unsigned long long fib(unsigned n) {
    unsigned long long first = 1ull, second = 2ull;
    int idx;
    
    if (n == 0) return 0ull;
    
    for (idx = 2; idx <= n; ++idx) {
        unsigned long long tmp = second;
        second = second + first;
        first = tmp;
    }
    
    return second;
}

unsigned int fib_max(unsigned num, unsigned* array) {
    unsigned int i = 0, temp;
    if (num == 0) return 0ull;

    while (array[i] <= num){
        i++;
        temp = fib(i);
        array[i] = temp;
    }

    array[0] = 1;
    array[i] = 0;
    return fib(i-1);
}


int main(){
    int num, temp = 5, i = 0, k = 0;

    scanf("%d", &num);
    fib_max(num, array);

    for (int j = 0; j < 1000; j++){
        if (array[j] == 0){
            k++;
        }
    }


    for(int i = 1000 - k - 1; i >= 0; i--){
        if(((num >= array[i])) && (temp != 1)){
            temp = 1;
            num -= array[i];
            printf("%d", temp);
        }
        else if(((num < array[i])) || (temp == 1)){
            temp = 0;
            printf("%d", temp);
        }
    }
    printf("\n");
    return 0;
}