#include <stdio.h>
#include <string.h>
#include <ctype.h>

void findLongestWord(const char *input, char *longest) {
    const char *start = input;
    const char *end = input;
    size_t maxLen = 0;
    const char *maxStart = NULL;

    while (*end) {
        while (*end && isspace((unsigned char)*end)) {
            end++;
        }
        start = end;
        
        while (*end && !isspace((unsigned char)*end)) {
            end++;
        }

        size_t len = end - start;

        if (len > maxLen) {
            maxLen = len;
            maxStart = start;
        }
    }

    if (maxLen > 0) {
        size_t copyLen = (maxLen < 255) ? maxLen : 255; 
        memcpy(longest, maxStart, copyLen);
        longest[copyLen] = '\0';
    } else {
        longest[0] = '\0';
    }
}

int main() {
    char input[1024];
    char longest[256];

    printf("Enter a sentence: ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        size_t len = strlen(input);
        if (len > 0 && input[len - 1] == '\n') {
            input[len - 1] = '\0';
        }

        findLongestWord(input, longest);

        if (strlen(longest) > 0) {
            printf("Longest word: %s (Length: %zu)\n", longest, strlen(longest));
        } else {
            printf("No words found.\n");
        }
    }
    return 0;
}   