//RISHI MISTRI
//ROLL NUMBER 118
#include <stdio.h>
#include <string.h>

#define MAX_LEN 200

void appendLastThree(char first[], size_t firstCap, const char second[]) {
    size_t len1 = strlen(first);
    size_t len2 = strlen(second);

    size_t count = len2 < 3 ? len2 : 3;
    size_t start = len2 - count;

    for (size_t i = 0; i < count && (len1 + 1) < firstCap; i++) {
        first[len1++] = second[start + i];
    }
    first[len1] = '\0';
}

static void stripNewline(char *s) {
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }
}

int main(void) {
    char first[MAX_LEN];
    char second[MAX_LEN];

    printf("Enter first string: ");
    if (!fgets(first, sizeof(first), stdin)) {
        return 1;
    }
    stripNewline(first);

    printf("Enter second string: ");
    if (!fgets(second, sizeof(second), stdin)) {
        return 1;
    }
    stripNewline(second);

    appendLastThree(first, sizeof(first), second);

    printf("Resulting first string: %s\n", first);
    return 0;
}
