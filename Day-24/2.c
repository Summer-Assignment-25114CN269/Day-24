#include <stdio.h>
#include <string.h>

int compressString(char str[]) {
    int len = strlen(str);
    if (len == 0) return 0;

    int writeIndex = 0; 
    int readIndex = 0;  

    while (readIndex < len) {
        char currentChar = str[readIndex];
        int count = 0;

        while (readIndex < len && str[readIndex] == currentChar) {
            readIndex++;
            count++;
        }

        str[writeIndex++] = currentChar;

        if (count > 1) {
            char countStr[12]; 
            sprintf(countStr, "%d", count);
            int countLen = strlen(countStr);
            
            for (int i = 0; i < countLen; i++) {
                str[writeIndex++] = countStr[i];
            }
        }
    }

    str[writeIndex] = '\0';
    return writeIndex;
}

int main() {
    char str[] = "aabcccccaaa";
    
    printf("Original: %s\n", str);
    
    int newLength = compressString(str);
    
    printf("Compressed: %s\n", str);
    printf("New Length: %d\n", newLength);

    return 0;
}   