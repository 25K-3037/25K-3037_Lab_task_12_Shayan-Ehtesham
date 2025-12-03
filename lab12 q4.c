#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *p;

    printf("Enter array size: ");
    scanf("%d", &n);

    p = (int*)calloc(n, sizeof(int));

    printf("Array after calloc:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", p[i]);
    }

    for (i = 0; i < n; i++) {
        p[i] = i + 1;
    }

    printf("\nModified array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", p[i]);
    }

    free(p);

    p = (int*)malloc(n * sizeof(int));

    for (i = 0; i < n; i++) {
        p[i] = (i + 1) * 5;
    }

    printf("\nNew array after malloc:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}

