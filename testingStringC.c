#include "stdio.h"
#include "stringC.h"

int main() {
  char str1[100] = "TARUN";
  char str2[100];
  printf("%s", strcpy_c(str2, str1));

  int size = strlen_c(str2);
  printf("\nThe Size of STR2 is %d & STR1 is %zu", size, strlen_c(str1));

  printf("\n%s", strcat_c(str1, str2));
  return 0;
}