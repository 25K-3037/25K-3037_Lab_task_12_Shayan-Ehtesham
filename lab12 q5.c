#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    char *result;
    int len1, len2;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    len1 = strlen(str1);
    len2 = strlen(str2);

    result = (char*)malloc(len1 + len2 + 1);

    strcpy(result, str1);
    strcat(result, str2);

    printf("Concatenated string: %s\n", result);

    free(result);

    return 0;
}

