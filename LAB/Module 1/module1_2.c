#include <stdio.h>

// Muhammad Ammar Hanif
// 13224087
// Modul 1, Rombongan A, No 14

int sum_of_square(int N){
    int sum = 0;
    int digit;

    while(N > 0){
        digit = N % 10;
        sum += digit * digit;
        N /= 10;
    }

    return sum;
}

int is_exist(int arr[], int size, int N){
    for(int i = 0; i < size; i++){
        if(N == arr[i]){
            return 1;
        }
    }
    return 0;
}

int main() {

    int arr[100]; // untuk menyimpan history
    int N;
    int count = 0;
    int size = 0;

    printf("Masukkan N: ");
    scanf("%d", &N);

    while(1){

        if(N == 1){
            printf("%d\n", count);
            break;
        }

        if(is_exist(arr, size, N)){ // cek apakah N sudah ada di history (array)
            printf("infinity\n");
            break;
        }

        arr[size] = N; // simpan ke history ke array
        size++;

        N = sum_of_square(N); // generate the next sum of square
        count++;
    }

    return 0;
}