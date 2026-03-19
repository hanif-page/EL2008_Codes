// Muhammad Ammar Hanif (13224087)
// PR #3 EL2008

#include <stdio.h>

#define PI 3.14159

void getExponent(float *result, float base, int exponent){
    if(exponent == 0){
        *result = 1;
    }
    else {
        *result = base; // default value
        for(int i = 1; i < exponent; i++){
            *result *= base;
        }
    }
}

void getFactorial(int *factorialResult, int n){

    if(n == 0){
        *factorialResult = 1;
    }
    else {
        int result = n;
    
        for(int i = n-1; i > 0; i--){
            result *= i;
        }
    
        *factorialResult = result;
    }

}

// x in radians
void approximateSin(int order, float x, float *result){
    float answer = x;

    if(order > 1){
        for(int i = 1; i < order; i++){
            int n = 2*i + 1;
            int factorialResult;
            float sign;
            float xPoweredByN;
            getExponent(&xPoweredByN, x, n);
            getExponent(&sign, -1.0, i);
            getFactorial(&factorialResult, n);

            answer += (sign * xPoweredByN / factorialResult);
        }
        *result = answer;
    }

    *result = answer;
}

// x in radians
void approximateCos(int order, float x, float *result){
    float answer = 1.0;

    if(order > 1){
        for(int i = 1; i < order; i++){
            int n = 2*i;
            int factorialResult;
            float sign;
            float xPoweredByN;

            getExponent(&xPoweredByN, x, n);
            getExponent(&sign, -1.0, i);
            getFactorial(&factorialResult, n);

            answer += (sign * xPoweredByN / factorialResult);
        }
    }

    *result = answer;
}

int main() {

    float x = 2*PI/3;
    int n = 5;

    float sinResult;
    float cosResult;

    approximateSin(n, x, &sinResult);
    approximateCos(n, x, &cosResult);

    printf("sin(%f) = %f\n\n", x, sinResult);
    printf("cos(%f) = %f", x, cosResult);

    return 0;
}