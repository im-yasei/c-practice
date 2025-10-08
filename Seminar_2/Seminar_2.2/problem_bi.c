#include <stdio.h>
#include <stdlib.h>

int main()
{
    int size, n, *arr;

    scanf("%d", &size);

    arr = malloc(size * sizeof(int));

    for (int i = 0; i < size; i++) {
        scanf("%d", arr + i);
    }

    scanf("%d", &n);

    arr[n / 8] = arr[n / 8] ^ (1u << (n % 8));

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    printf("\n");

    return 0;
}
