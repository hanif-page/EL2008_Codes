#include <stdio.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

void insert_last(struct ListNode* head, int newData){
    struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    if(newNode == NULL){
        // allocation failed
        printf("newNode allocation failed!");
        return;
    }

    newNode->val = newData;
    newNode->next = NULL; // initial value

    if(head->next == NULL){
        head->next = newNode;
    }
    else {
        struct ListNode* temp = head;
        while(head->next != NULL){
            head = head->next;
        }

        newNode->next = temp->next; // temp->next is NULL in this line
        temp->next = newNode;
    }
}

struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode* newList;
    newList->next = NULL;

    // live comparison
    while(list1->next != NULL && list2->next != NULL){
        if(list1->val < list2->val){
            // take list1 value an move it to newList as new node
            insert_last(newList, list1->val);
            list1 = list1->next;
        }
        else {
            insert_last(newList, list2->val);
            list2 = list2->next;
        }
    }

    // if there exist the list1 items
    while(list1->next != NULL){
        
    }
}

int main () {


    return 0;
}