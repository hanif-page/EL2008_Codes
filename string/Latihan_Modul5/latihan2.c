// MUHAMMAD AMMAR HANIF
// 13224087

// Latihan 2 Modul 5

// Deadline: 12 Maret 2026

#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 100

void swap(char loc1[MAX_LENGTH], char loc2[MAX_LENGTH]){
    char temp[MAX_LENGTH];
    
    strcpy(temp, loc1);
    strcpy(loc1, loc2);
    strcpy(loc2, temp);
}

void sortGroupFormalName(char groupNames[][MAX_LENGTH], int n){
    int swapped = 0;

    for(int i = 0; i < n-1; i++){
        swapped = 0;
        for(int j = 0; j < n-1-i; j++){
            if(strcmp(groupNames[j], groupNames[j+1]) > 0){
                swap(groupNames[j], groupNames[j+1]);
                swapped = 1;
            }
        }

        if(swapped == 0){
            break;
        }
    }
}

void displayGroupFormalNameCharSize(char groupNames[][MAX_LENGTH], int n){
    int charSize;
    for(int i = 0; i < n; i++){
        charSize = strlen(groupNames[i]);

        printf("%d. %d character (%s)\n", i + 1, charSize, groupNames[i]);
    }
}

void displayGroupFormalName(char groupNames[][MAX_LENGTH], int n){
    // test
    for(int i = 0; i < n; i++){
        printf("%d. %s\n", i+1, groupNames[i]);
    }
}

void saveData(char groupNames[][MAX_LENGTH], int n){
    FILE *fp = fopen("anggota.txt", "w");

    if(!fp){
        perror("Error opening anggota.txt File!");
        return;
    }

    for(int i = 0; i < n; i++){
        fprintf(fp, "%s", groupNames[i]);

        if(i < n-1){
            fprintf(fp, "\n");
        }
    }

    fclose(fp);
}

void readAndDisplayData(){
    FILE *fp = fopen("anggota.txt", "r");

    if(!fp){
        perror("Error opening anggota.txt File!");
        return;
    }

    char formalName[MAX_LENGTH];
    while(fgets(formalName, MAX_LENGTH, fp) != NULL){
        printf("%s", formalName);
    }

    fclose(fp);
}

int main() {

    int n;

    printf("\nPlease input the number of people in the group: ");
    scanf("%d", &n);

    char groupNames[n][MAX_LENGTH];

    printf("\n");
    for(int i = 0; i < n; i++){
        char first[MAX_LENGTH];
        char last[MAX_LENGTH];
        char formalName[MAX_LENGTH];
        printf("Please input member %d Data\n", i + 1);
        printf("Full Name: ");
        scanf("%s %s", first, last);
        
        strcat(last, ", ");
        strcat(last, first);

        strcpy(groupNames[i], last);
        printf("\n");
    }

    // Sort the formal name based on its alphabetical order
    sortGroupFormalName(groupNames, n);

    printf("=== SORTED ALPHABETICALLY FORMAL NAME ===\n");
    displayGroupFormalName(groupNames, n);

    printf("\n");

    printf("=== FORMAL NAME CHARACTER SIZE ===\n");
    displayGroupFormalNameCharSize(groupNames, n);

    printf("\n");

    printf("=== SAVING FILE TO anggota.txt ===\n");
    saveData(groupNames, n);

    printf("\n");

    char status;
    printf("Do You Want To Display The File From The anggota.txt? (Y/N): ");
    scanf(" %c", &status);

    if(status == 'Y'){
        printf("\n=== Reading and Displaying anggota.txt Data ===\n");

        readAndDisplayData();

        printf("\n");
    }

    printf("\n=== EXITING THE PROGRAM. THANKS ===\n");

    return 0;
}