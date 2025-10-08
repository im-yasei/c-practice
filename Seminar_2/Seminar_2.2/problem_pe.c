#include <stdio.h>
#include <stdlib.h>

struct sieve_t {
  unsigned size;
  unsigned char *sieve;
};

struct sieve_t init_sieve(int n) {
  struct sieve_t s;

  s.size = n;
  s.sieve = calloc(((s.size - 2) / 8) + 1, sizeof(char));

  for (int i = 2; i * i <= s.size; i++) {
    if (((s.sieve[(i - 2) / 8] >> ((i - 2) % 8)) & 1u) == 0) {
      for (int j = i * i; j <= s.size; j += i) {
        s.sieve[(j - 2) / 8] = s.sieve[(j - 2) / 8] | (1u << ((j - 2) % 8));
      }
    }
  }

  return s;
}

int main() {
  struct sieve_t s;
  int n;

  scanf("%d", &n);

  s = init_sieve(n);

  for (int i = 0; i < (s.size / 8); i++) {
    for (int j = 0; j < 8; j++) {
      printf("%d", (s.sieve[i] >> j) & 1u);
    }
  }

  printf("\n");
  return 0;
}
