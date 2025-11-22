#include <stdio.h>

int main(void) {
    const int NUM_ELEMENTS = 20;         // Max number of input integers
    int userVals[NUM_ELEMENTS];          // Array to hold the user's input integers
    int numInputs;                       // Actual number of integers to read
    int i;


    scanf("%d", &numInputs);

    // Read integers into array
    for (i = 0; i < numInputs; ++i) {
        scanf("%d", &userVals[i]);
    }

    // Output array in reverse order, each value followed by a comma
    for (i = numInputs - 1; i >= 0; --i) {
        printf("%d,", userVals[i]);
    }

    printf("\n");

    return 0;
}