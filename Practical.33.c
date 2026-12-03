
#include <stdio.h>

int main() {
    // Create an array
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];
    int summ = 0;

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    for (int i = 0; i < size; i++) {
        summ = summ + marks[i];
    }

    printf("Sum of all elements in the array is: %d", summ);

    return 0;
}
