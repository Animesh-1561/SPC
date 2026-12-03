
#include <stdio.h>

int main() {
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];
    int product = 1;
    int min = marks[0];
    int summ = 0;
    int max = marks[0];

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    for (int i = 0; i < size; i++) {
        product = product * marks[i];
    }
      for (int i = 0; i < size; i++) {
        summ = summ + marks[i];
    }


    for (int i = 1; i < size; i++) {
        if (marks[i] < min) {
            min = marks[i];
        }
    }
    for (int i = 0; i < size; i++) {
        if (marks[i] > max){
            max = marks[i];
        }
        
    }

    printf("Product of all elements in the array is: %d", product);
    printf("\nMinimum element in the array is: %d", min);
    printf("\nSum of all elements in the array is: %d", summ);  
    printf("\nMaximum element in the array is: %d", max);

    return 0;
}
