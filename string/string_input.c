#include <stdio.h>
#include <string.h>

// String: Always eneded with a null character '\0'

int main() {

    char dept[10];
    int score;
    char date[20];
    int rate;

    scanf("%s%d%s%d", dept, &score, date, &rate);

    printf("\n%s %d %s %d", dept, score, date, rate);

    return 0;
}