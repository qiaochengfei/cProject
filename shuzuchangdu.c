#include <stdio.h>

int main() {
    int array[] = {1, 2, 3, 4, 5};
    // int length = sizeof(array) / sizeof(array[0]);
    int length1 = sizeof(array);

    // printf("数组长度为: %d\n", length);
    printf("数组长度为: %d\n", length1);

    return 0;
}