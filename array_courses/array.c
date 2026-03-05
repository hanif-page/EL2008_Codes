#include <stdio.h>

void swap(int* xp, int* yp){
    // accept pointer of a data

    int temp = *xp;
    *xp = *yp;
    *yp = temp;
}

void bubbleSort(int arr[], int n){
    int i, j;
    int swapped;
    for(i = 0; i < n - 1; i++){
        swapped = 0;
        for(j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                swap(&arr[j], &arr[j+1]);
                swapped = 1;
            }
        }

        // if no 2 elements are swapped
        if (swapped = 0){
            break;
            // it finished
        }
    }
}

int main() {

    int x[8] = {1, 2, 3, 4, 5, 6, 7, 8};

    double mean = 0.0;
    for(int i = 0; i < 8; i++){
        mean += x[i];
    }
    mean /= 8;
    
    for(int i = 0; i < 8; i++){
        printf("%3d%4c%9d%5c%9.2f\n", i, ' ', x[i], ' ', x[i] - mean);
    }

    // passing a pointer parameter (case: Passing a list as a pointer)

    

    return 0;
}
