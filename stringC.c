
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