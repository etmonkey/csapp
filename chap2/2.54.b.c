#include<stdio.h>
#include<limits.h>

int main() {
  int x = INT_MAX;
  printf("%d\n", x);
  printf("%f\n", (float)x);
  x = (int)(float) x;
  printf("%d\n", x);
}
