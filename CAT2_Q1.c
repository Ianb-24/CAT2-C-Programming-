/*
Name: Ian Brightone 
Reg No: PA106/G/28793/25
Description: A C Program to define array data structure and initialize 2D Array,
              and print  the elements of the aaray
*/

#include <stdio.h>

int main() {
    // Declare and initialize the 2D array
    int scores[2][4] = {
        {65, 92, 70, 84},
        {72, 59, 67, 35}
    };

    // Print the elements of the array
    printf("Elements of the 2D array:\n");

    for (int i = 0; i < 2; i++) {          // Loop through rows
        for (int j = 0; j < 4; j++) {      // Loop through columns
            printf("%d ", scores[i][j]);   // Print each element
        }
        printf("\n");                      // New line after each row
    }

    return 0;
}