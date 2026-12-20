
#include "stringC.h"

// If their is a string, source: Tarun
// Then pointer points to T,then a, r , u , n and them '\0'
// At every iteration(*pD = *pS), so every character is being saved;
char *strcpy_c(char *destination, const char *source) {
  const char *pS;
  char *pD = destination;
  for (pS = source; *pS != '\0'; pS++) {
    *pD = *pS;
    pD++;
  }

  *pD = '\0';
  return destination;
}

size_t strlen_c(const char *s) {

  size_t size = 0;
  const char *p;

  for (p = s; *p != '\0'; p++) {
    size++;
  }

  return size;
}

char *strcat_c(char *s1, const char *s2) {
  int len = strlen_c(s1); // to get to null character
  char *p1;
  const char *p2 = s2;

  for (p1 = s1 + len; *p2 != '\0'; p1++) {
    *p1 = *p2;
    p2++;
  }

  *p1 = '\0';
  return s1;
}

int strcmp_c(const char *s1, const char *s2) {
  const char *p1;
  const char *p2;

  for (p1 = s1, p2 = s2; *p1 != '\0'; p1++, p2++) {

    if (*p2 == '\0') {
      return 1;
    }

    if ((unsigned char)*p1 > (unsigned char)*p2) {
      return 1;
    } else if ((unsigned char)*p1 < (unsigned char)*p2) {
      return -1;
    }
  }

  if (*p1 == '\0' && *p2 != '\0') {
    return -1;
  }

  return 0;
}

char *strncat_c(
    char *s1, const char *s2,
    size_t n) { // s1[6] = Ta, s2[100] = runsal;  n = 3, p1 = T but p1 = s2 +
                // len, then p1 = a
                // p1 <= s1(1000) + len(2*1) + n(3*1) = 1005(int)
  char *p1;
  const char *p2;
  int len = strlen_c(s1);

  if (n == 0) {
    return s1;
  }

  for (p1 = s1 + len, p2 = s2; (p1 <= s1 + len + n - 1); p1++, p2++) {
    if (*p2 == '\0') {
      break;
    }
    *p1 = *p2;
  }

  *p1 = '\0';
  return s1;
}

const char *strchr_c(const char *s1, int ch) {
  const char *p1;

  for (p1 = s1; *p1 != '\0'; p1++) {
    if ((int)*p1 == ch) {
      return p1;
    }
  }

  if (ch == '\0') {
    return p1;
  }

  return NULL;
}
