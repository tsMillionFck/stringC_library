#include "stdio.h"
#include "stringC.h"

int main() {
  char str1[100] = "TARUN";
  char str2[100];

  printf("%s", strcpy_c(str2, str1));

  return 0;
}