#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct PalmTreeNode {
    int id;
    float gps_x;
    float gps_y;
    int treeAge;
    float treeDiameter;
    struct PalmTreeNode* next;
};

// 1. Function to create a new node in memory
struct PalmTreeNode* create_new_data(int id, float gps_x, float gps_y, int treeAge, float treeDiameter){
    struct PalmTreeNode* newNode = (struct PalmTreeNode*)malloc(sizeof(struct PalmTreeNode));
    if(newNode == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    newNode->id = id;
    newNode->gps_x = gps_x;
    newNode->gps_y = gps_y;
    newNode->treeAge = treeAge;
    newNode->treeDiameter = treeDiameter;
    newNode->next = NULL;

    return newNode;
}

// 2. Function to append data to the end of the list
void insert_new_data(struct PalmTreeNode** head, struct PalmTreeNode* newNode){
    if(*head == NULL){
        // If the list is empty, the new node becomes the head
        *head = newNode;
    }
    else {
        struct PalmTreeNode* temp = *head;
        // Traverse to the very last node
        while(temp->next != NULL){
            temp = temp->next;
        }
        // Link the last node to the new node
        temp->next = newNode;
    }
}

// 3. Function to print all records
void display_all_data(struct PalmTreeNode* head){
    struct PalmTreeNode* current = head;

    if (current == NULL) {
        printf("\nInventory is currently empty.\n");
        return;
    }

    printf("\n--- Palm Tree Inventory ---\n");
    while(current != NULL){
        printf("ID: %-4d | GPS: (%.2f, %.2f) | Age: %-3d | Diameter: %.2f\n", 
               current->id, current->gps_x, current->gps_y, current->treeAge, current->treeDiameter);
        
        current = current->next; // Move to the next node
    }
}

// 4. Function to find a specific tree
void display_specific_data_by_ID(struct PalmTreeNode* head, int targetID){
    struct PalmTreeNode* current = head;

    while(current != NULL){
        if(current->id == targetID){
            printf("\nPalm Tree Data Found:\n");
            printf("ID: %d | GPS: (%.2f, %.2f) | Age: %d | Diameter: %.2f\n", 
                   current->id, current->gps_x, current->gps_y, current->treeAge, current->treeDiameter);
            return;
        }
        current = current->next;
    }

    printf("\nPalm Tree Data With ID: %d NOT FOUND\n", targetID);
}

// 5. Function to delete a record and re-link the list
struct PalmTreeNode* delete_specific_data_by_ID(struct PalmTreeNode* head, int targetID){
    struct PalmTreeNode *current = head, *prev = NULL;

    // Handle case where the list is empty
    if (current == NULL) {
        printf("\nList is empty. Nothing to delete.\n");
        return NULL;
    }

    // Handle case where the HEAD itself needs to be deleted
    if (current->id == targetID) {
        struct PalmTreeNode* temp = current->next;
        free(current);
        printf("\nID %d (Head) deleted.\n", targetID);
        return temp; // Return the new head
    }

    // Search for the ID in the rest of the list
    while (current != NULL && current->id != targetID) {
        prev = current;
        current = current->next;
    }

    // If ID was found
    if (current != NULL) {
        prev->next = current->next; // Skip over the node to be deleted
        free(current);
        printf("\nID %d deleted.\n", targetID);
    } else {
        printf("\nID %d not found.\n", targetID);
    }

    return head; // Return the original head
}

// --- Main Function with Command Line Interface ---
int main () {
    struct PalmTreeNode* inventory = NULL;
    int choice = 0;
    
    // Temporary variables for input
    int id, age;
    float gx, gy, diam;

    while(choice != 5) {
        printf("\n==============================");
        printf("\n TREE INVENTORY SYSTEM (v1)");
        printf("\n==============================");
        printf("\n1. Add Tree Record");
        printf("\n2. View All Trees");
        printf("\n3. Search Tree by ID");
        printf("\n4. Delete Tree by ID");
        printf("\n5. Exit Program");
        printf("\nEnter your choice (1-5): ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("\nEnter ID: "); scanf("%d", &id);
                printf("Enter GPS X: "); scanf("%f", &gx);
                printf("Enter GPS Y: "); scanf("%f", &gy);
                printf("Enter Age: "); scanf("%d", &age);
                printf("Enter Diameter: "); scanf("%f", &diam);
                
                struct PalmTreeNode* newNode = create_new_data(id, gx, gy, age, diam);
                insert_new_data(&inventory, newNode);
                printf("\nTree added successfully.");
                break;

            case 2:
                display_all_data(inventory);
                break;

            case 3:
                printf("\nEnter ID to search: ");
                scanf("%d", &id);
                display_specific_data_by_ID(inventory, id);
                break;

            case 4:
                printf("\nEnter ID to delete: ");
                scanf("%d", &id);
                inventory = delete_specific_data_by_ID(inventory, id);
                break;

            case 5:
                printf("\nExiting... Goodbye Palm Tree Lovers!\n");
                break;

            default:
                printf("\nPlease enter a number between 1 and 5.\n");
        }
    }

    return 0;
}