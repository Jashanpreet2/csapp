#include <stdint.h>
#include <stdio.h>
#include <string.h>

int printer() {
  printf("Hi\n");
  return 0;
}

int add(int a, int b) {
  while (b != 0) {
    int c = a ^ b;
    b = (b & a) << 1;
    a = c;
  }
  return a;
}

int main() {
  int a = 1042;
  int b = 13;
  printf("%d, %d, %d", add(-1, -1));
  return 0;
}