#include <stdio.h>
#include <string.h>

// String: Always eneded with a null character '\0'

int main() {

    // char fullName[30] = "Muhammad Ammar Hanif";
    // char first[10], middle[10], last[10];

    char *last, *first, *middle;
    char pres[20] = "Adams, John Quincy";
    char pres_copy[20];

    strcpy(pres_copy, pres);

    printf("%s", pres_copy);

    last = strtok(pres_copy, ", ");
    first = strtok(NULL, ", ");
    middle = strtok(NULL, ", ");

    printf("\n%s %s %s\n", first, middle, last);

    return 0;
}