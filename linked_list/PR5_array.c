#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct PalmTree {
    int id;
    float gps_x;
    float gps_y;
    int treeAge;
    float treeDiameter;
};

// 1. Function to display all records (Traverse & Print)
void display_all_data(struct PalmTree* inventory, int count) {
    if (count == 0) {
        printf("\nInventory is currently empty.\n");
        return;
    }

    printf("\n--- Palm Tree Inventory (Dynamic Array) ---\n");
    printf("%-5s | %-15s | %-5s | %-8s\n", "ID", "GPS (X,Y)", "Age", "Diam");
    printf("-------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-5d | (%.2f, %.2f) | %-5d | %.2f\n",
               inventory[i].id, inventory[i].gps_x, inventory[i].gps_y, 
               inventory[i].treeAge, inventory[i].treeDiameter);
    }
}

// 2. Function to find a specific tree (Search)
void display_specific_data_by_ID(struct PalmTree* inventory, int count, int targetID) {
    for (int i = 0; i < count; i++) {
        if (inventory[i].id == targetID) {
            printf("\nPalm Tree Data Found:\n");
            printf("ID: %d | GPS: (%.2f, %.2f) | Age: %d | Diameter: %.2f\n",
                   inventory[i].id, inventory[i].gps_x, inventory[i].gps_y, 
                   inventory[i].treeAge, inventory[i].treeDiameter);
            return;
        }
    }
    printf("\nPalm Tree Data With ID: %d NOT FOUND\n", targetID);
}

// 3. Function to delete a record and shift remaining elements (Delete)
int delete_specific_data_by_ID(struct PalmTree* inventory, int count, int targetID) {
    int foundIndex = -1;

    for (int i = 0; i < count; i++) {
        if (inventory[i].id == targetID) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex == -1) {
        printf("\nID %d not found.\n", targetID);
        return count;
    }

    // Shift elements to the left to fill the gap
    for (int i = foundIndex; i < count - 1; i++) {
        inventory[i] = inventory[i + 1];
    }

    printf("\nID %d deleted successfully.\n", targetID);
    return count - 1; // Return the new smaller count
}

// --- Main Function with 2x Resizing Logic ---
int main() {
    int capacity = 10; // Initial size N = 10
    int count = 0;
    int choice = 0;

    // Allocate initial memory
    struct PalmTree* inventory = (struct PalmTree*)malloc(capacity * sizeof(struct PalmTree));
    
    if (inventory == NULL) {
        printf("Critical Error: Initial memory allocation failed!\n");
        return 1;
    }

    int id, age;
    float gx, gy, diam;

    while (choice != 5) {
        printf("\n==============================");
        printf("\n TREE SYSTEM (Dynamic Array)");
        printf("\n Current: %d/%d trees used", count, capacity);
        printf("\n==============================");
        printf("\n1. Add Tree Record");
        printf("\n2. View All Trees");
        printf("\n3. Search Tree by ID");
        printf("\n4. Delete Tree by ID");
        printf("\n5. Exit Program");
        printf("\nEnter choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Check if the array is full
                if (count == capacity) {
                    int newCapacity = capacity * 2; // Resizing by 2x
                    printf("\n[System] Array full! Resizing capacity from %d to %d...", capacity, newCapacity);
                    
                    // Reallocate memory to a larger block
                    struct PalmTree* temp = (struct PalmTree*)realloc(inventory, newCapacity * sizeof(struct PalmTree));
                    
                    if (temp == NULL) {
                        printf("\n[Error] Realloc failed! Cannot add more trees.\n");
                    } else {
                        inventory = temp;
                        capacity = newCapacity;
                        printf(" Success.\n");
                    }
                }

                // Proceed with adding data if there is room
                if (count < capacity) {
                    printf("\nEnter ID: "); scanf("%d", &id);
                    printf("Enter GPS X: "); scanf("%f", &gx);
                    printf("Enter GPS Y: "); scanf("%f", &gy);
                    printf("Enter Age: "); scanf("%d", &age);
                    printf("Enter Diameter: "); scanf("%f", &diam);

                    inventory[count].id = id;
                    inventory[count].gps_x = gx;
                    inventory[count].gps_y = gy;
                    inventory[count].treeAge = age;
                    inventory[count].treeDiameter = diam;
                    count++;
                    printf("\nTree added successfully.");
                }
                break;

            case 2:
                display_all_data(inventory, count);
                break;

            case 3:
                printf("\nEnter ID to search: ");
                scanf("%d", &id);
                display_specific_data_by_ID(inventory, count, id);
                break;

            case 4:
                printf("\nEnter ID to delete: ");
                scanf("%d", &id);
                count = delete_specific_data_by_ID(inventory, count, id);
                break;

            case 5:
                printf("\nFreeing memory and exiting system. Goodbye!\n");
                free(inventory); // Always free dynamic memory before exit
                break;

            default:
                printf("\nInvalid selection. Please use 1-5.\n");
        }
    }

    return 0;
}