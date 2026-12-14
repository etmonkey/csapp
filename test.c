#include<stdio.h>

int isLessOrEqual(int x, int y) {
  int m = 0x01 << 31;
  int sx = x & m;
  int sy = y & m;
  int s = sx ^ sy;
  printf("%x %x %x\n", sx, sy, s);
  return (!s & !((y + ~x + 1) & m)) | (!!s & !sy);
}

int main() {
    int a = isLessOrEqual(0x80000000, 0x7fffffff);
    printf("%u\n", a);
}
