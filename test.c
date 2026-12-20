#include<stdio.h>

int floatFloat2Int(unsigned uf) {
  int fs = ((int) uf) >> 31;
  int m = (uf & 0x007fffff) + (0x1 << 23);
  int e = (uf & 0x7f800000) >> 23;
  int E = e - 127;
  int Es = (E - 23) >> 31;
  int i1 = (Es & (m >> (23 - E))) | (~Es & (m << (E- 23)));
  i1 = (fs & (~i1 + 1)) | (~fs & i1);
  if(E > 31) return 0x80000000;
  else if(E < 0) return 0;
  return i1;
}

int main() {
    int a = floatFloat2Int(0xbf800000);
    printf("%d\n", a);
}
