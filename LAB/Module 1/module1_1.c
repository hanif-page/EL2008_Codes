#include <stdio.h>

// Muhammad Ammar Hanif
// 13224087
// Modul 1, Rombongan A, No 14

int main() {
    int N;
    printf("Masukkan jumlah bilangan : ");
    scanf("%d", &N);
    
    int arr[N];

    for(int i = 0; i < N; i++){
        int inp;
        printf("Masukkan bilangan ke-%d: ", i + 1);
        scanf("%d", &inp);

        arr[i] = inp;
    }

    // proses mengurutkan dengan Bubble Sort
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("Bilangan setelah diurutkan: ");

    for(int i = 0; i < N; i++){
        if(i == N-1){
            printf("%d\n", arr[i]);
        } else {
            printf("%d ", arr[i]);
        }
    }
}

