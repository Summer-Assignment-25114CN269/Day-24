#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int areRotations(char *str1, char *str2) {
    int size1 = strlen(str1);
    int size2 = strlen(str2);
    char *temp;
    void *ptr;

    if (size1 != size2) 
        return 0;

    temp = (char *)malloc(sizeof(char) * (size1 * 2 + 1));
    if (!temp) return 0; 
    
    temp[0] = '\0'; 
    strcat(temp, str1);
    strcat(temp, str1);

    ptr = strstr(temp, str2);

    free(temp);

    if (ptr != NULL) 
        return 1;
    else 
        return 0;
}


int main() {
    char *str1 = "ABACD";
    char *str2 = "CDABA";

    if (areRotations(str1, str2)) 
        printf("Strings are rotations of each other\n");
    else 
        printf("Strings are not rotations of each other\n");

    return 0;
}   