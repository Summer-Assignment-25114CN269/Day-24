#include <stdio.h>
#include <string.h>

void removeDuplicates(char* s) {
     int exists[256] = {0};
     int index = 0;
     for (int i = 0; s[i] != '\0'; i++) {
        if (!exists[(unsigned char)s[i]]) {
            s[index++] = s[i];
            exists[(unsigned char)s[i]] = 1;
        }
     }
     s[index] = '\0';
}


int main() {
    char s[] = "geeksforgeeks";
    removeDuplicates(s);
    printf("%s\n",s);
    return 0;
}