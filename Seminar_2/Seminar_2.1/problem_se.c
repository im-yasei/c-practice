#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int main()
{
    int n, temp, last, a;
    int *arr;

    scanf("%d", &n);
    arr = malloc((n) * sizeof(int));

    for (int i = 2; i <= n; i++) {
        arr[i - 2] = i;
    }

    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != 1) {
            temp = arr[i];

            for (int j = i; j < n - 1; j += temp) {
                arr[j] = 1;
            }
            arr[i] = 0;
        }

    }

    for (int i = 0; i <= n - 2; i++) {
        printf("%d", arr[i]);
    }
    free(arr);
    printf("\n");

    return 0;
}
