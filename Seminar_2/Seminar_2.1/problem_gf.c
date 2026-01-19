#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

long long iabs(long long x) { return (x < 0) ? -x : x; }

int main() {
  int counter = 0;

  int n = 1000000, temp;
  int *arr;

  arr = malloc(n * sizeof(int));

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

  clock_t start = clock();
  for (int a = -1000; a <= 1000; a++) {
    for (int b = -1000; b <= 1000; b++) {
      if (((counter * counter + counter * a + b) == 0) ||
          ((counter * counter + counter * a + b) == 1)) {
        counter = 0;
        continue;
      }

      if ((counter == 0) && (arr[iabs(b) - 2] != 0)) {
        continue;
      }

      while (arr[iabs(counter * counter + counter * a + b) - 2] == 0) {
        counter++;
      }

      // temporary solution
      if (counter >= 71) {
        printf("%d %d %d\n", counter, a, b);
      }
      counter = 0;
    }
  }

  clock_t end = clock();
  double cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
  printf("CPU time: %.6f seconds\n", cpu_time_used);
  free(arr);

  return 0;
}
