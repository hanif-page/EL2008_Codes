#include <stdio.h>

const float pi = 3.14;

void getInputData(float *radius){
    printf("Enter the circle radius value (cm, float): ");
    scanf("%f", radius);
}

void calculateArea(float radius, float *area){
    *area = pi * radius * radius;
}

void displayCircleArea(float radius, float *area){
    printf("The Circle Area with %.3f cm radius is: %.3f cm^2\n", radius, *area);
}

int main() {

    float radius; float area;

    getInputData(&radius);

    calculateArea(radius, &area);

    displayCircleArea(radius, &area);

    return 0;
}