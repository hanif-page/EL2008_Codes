// MUHAMMAD AMMAR HANIF
// 13224087

// Kuis 1 EL2008 (12 March 2026)

#include <stdio.h>

#define PI 3.14
#define MAX_LENGTH 100

void f_squared(float a, float b, float c, float x, float *result){
    // manually simplified the [f(x)]^2 to its most simplified form.
    *result = (a*a*x*x*x*x) + (2 * a * b * x * x) + (2 * a * c * x * x) + (2 * b * c * x * x) + (b * b * x * x) + (c * c);
}

void calculateVolume(float *result, float a, float b, float c, float x1, float x2){
    
    // Concept Used: Left Riemann Sum to calculate the integral.
    
    // setting up the result variable as the sum result for the Riemann Integration
    *result = 0;

    float N = 9000; // many slice/partition. 
    // The N = 8000 generate a similar value with the Expected Result (V = 0.628318)

    float delta = (x2-x1)/N; // width for every slice

    for(float i = x1; i < x2; i += delta){
        float funcResult;

        f_squared(a, b, c, i, &funcResult); // after this function run, funcResult is the height of the sliced rectangle

        // adding the sum of the sliced rectangle to the result variable
        *result += funcResult * delta; // funcResult * delta is the area of the sliced rectangle
    }

    // multiplying the integral result with PI value
    *result = *result * PI;
}

void getInput(float* a, float* b, float* c, float* xa, float *xb){
    FILE *fp = fopen("input.txt", "r");

    if(!fp){
        perror("Error opening anggota.txt File!");
        return;
    }

    // place to temporary store each line of text
    char text[MAX_LENGTH];

    fgets(text, MAX_LENGTH, fp);
    sscanf(text, "%f%f%f", a, b, c);

    fgets(text, MAX_LENGTH, fp);
    sscanf(text, "%f%f", xa, xb);

    fclose(fp);
}


int main (){

    float a, b, c, x1, x2;
    int N;
    float result;

    // getting all the input from input.txt
    getInput(&a, &b, &c, &x1, &x2);

    // calculating the volume and getting the result
    calculateVolume(&result, a, b, c, x1, x2);

    // printing the Volume value
    printf("V = %f\n", result);

    // printf("error = %f Percent\n", 100 * (result - 0.628318)/0.628318);

    return 0;
}