#include <stdio.h>

int main()
{
    int* arr = new int[10]; // Dynamically allocate an array of 10 integers
    for (int i = 0; i < 10; ++i) {
        arr[i] = i * 10; // Initialize the array with multiples of 10
    }
    for (int i = 0; i < 10; ++i) {
        printf("%d ", arr[i]); // Print the array elements
    }
    return 0;
}
