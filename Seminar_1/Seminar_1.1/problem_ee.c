#include <assert.h>
#include <math.h>
#include <stdio.h>
long long iabs(long long x) { return (x < 0) ? -x : x; }

long long eu_mod(long long x, long long y) {
  long long r;
  assert(y != 0);
  r = x % y;
  if (r < 0)
    r += iabs(y);
  return r;
}

long long eu_div(long long x, long long y) {
  long long q = x / y;
  if ((x % y != 0) && ((x < 0) && (y > 0)))
    q--;
  if ((x % y != 0) && ((x < 0) && (y < 0)))
    q++;
  return q;
}

int main() {
  long long x, y, a, b, c, d, a1, b1, q, r, t;

  scanf("%lld%lld", &x, &y);

  a1 = b = 1;
  a = b1 = 0;

  c = x;
  d = y;

  for (;;) {
    q = eu_div(c, d);
    r = eu_mod(c, d);

    if (r == 0) {
      printf("%lld %lld %lld\n", a, b, d);
      break;
    } else {
      c = d;
      d = r;
      t = a1;
      a1 = a;
      a = t - q * a;
      t = b1;
      b1 = b;
      b = t - q * b;
    }
  }

  return 0;
}
