#include "string.h"
#include "stdio.h"

int main() {
  char s[20] = "Tarun";

  // String lenght
  // Function is strlen that returns lenght of the string till NULL terminator.
  int len = strlen(s);
  printf("%d is the lenght of string '%s'\n", len,
         s); // this return the lenght from 1 but if we want to loop from 0 the
             // len becomes len - 1 = 4 for this string.

  // memchr
  char *myP = (char *)memchr(s, 'b', 12);
  if (myP != NULL) {
    printf("%s", myP);
  }

  // strcat
  char s2[] = "Salhan";
  strcat(s, s2); // Copys the s2 string and append it to s, this changes the s
                 // but s2 does not change

  printf("%s\n", s2);
  printf("%s\n", s);

  // strchr
  // This returns to the position of first character occured in given string.

  char *p2 = strchr(s, 'S');
  if (p2 != NULL) {
    printf("%s", p2);
  }

  // Strcpy
  char s3[30];
  strcpy(s3, s);
  printf("\n%s\n%s\n", s3, s);

  strcat(s3, "NothingPhone");
  printf("%s", s3);
  return 0;
}