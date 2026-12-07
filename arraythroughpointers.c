#include <stdio.h>

int main() {
    int a[5], i;
    int *ptr = a;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
        scanf("%d", ptr + i);

    printf("Array elements are: ");

    for (i = 0; i < 5; i++)
        printf("%d ", *(ptr + i));

    return 0;
}