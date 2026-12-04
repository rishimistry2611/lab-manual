//RISHI MOSTRY 
//ROLL NO 118
#include <stdio.h>

#define MAX_LEN 200 // Maximum buffer capacity for the destination string

// Appends string 't' to the end of string 's' using pointer arithmetic
void mystrcat(char *s, const char *t) {
    // Move pointer 's' forward until it reaches the null terminator of the first string
    while (*s != '\0') {
        s++;
    }

    // Copy each character from 't' to the end of 's'
    while (*t != '\0') {
        *s = *t; // Copy current character
        s++;     // Advance destination pointer
        t++;     // Advance source pointer
    }

    // Add null terminator to mark the end of the combined string
    *s = '\0';
}

// Helper to remove trailing newline left by fgets
void trimNewline(char *str) {
    while (*str != '\0') {
        if (*str == '\n') {
            *str = '\0';
            break;
        }
        str++;
    }
}

int main(void) {
    char s[MAX_LEN];
    char t[MAX_LEN];

    // Read first string (supports spaces)
    printf("Enter first string (s): ");
    fgets(s, MAX_LEN, stdin);
    trimNewline(s);

    // Read second string (supports spaces)
    printf("Enter second string (t): ");
    fgets(t, MAX_LEN, stdin);
    trimNewline(t);

    // Append 't' to 's'
    mystrcat(s, t);

    // Display concatenated result
    printf("Result after mystrcat(s, t): %s\n", s);

    return 0;
}
