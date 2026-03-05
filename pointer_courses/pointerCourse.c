#include <stdio.h>

int main() {

    float myGPA = 4.0;
    float *ptr = &myGPA;

    // Reference: Output the memory address of the targeted variable (in this case: myGPA)
    printf("myGPA address: %p\n", ptr);

    // Dereference: Output the value inside the refered memory address (which is the value of myGPA)
    printf("myGPA value: %.2f\n", *ptr);

    return 0;
}