#ifndef STING_C_H
#define STING_C_H
#include "stdlib.h"

char *strcpy_c(char *destination,
               const char *source); // Copies each character in souce to
                                    // destination till NULL CHARACTER
size_t strlen_c(const char *s);     // Gives the number of character in a string
// without counting NULL CHARACTER

char *strcat_c(char *s1, const char *s2); // Appends s2 to s1
char *strncat_c(char *s1, const char *s2, size_t n);

int strcmp_c(const char *s1, const char *s2); // Compares two strings

const char *strchr_c(const char *s1,
                     int ch); // Return a pointer of the location of
                              // first accurance of the character in string

#endif
