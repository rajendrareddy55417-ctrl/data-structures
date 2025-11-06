#include<stdio.h>
#include<stdlib.h>

void create_nodes();
void display();
void insert_end();
void insert_any();
void insert_beg();
void delete_beg();
void delete_end();
void delete_any_pos();
void search();
void replace();

struct node *head, *end;
int count = 0;

struct node {
    int data;
    struct node *next;
};

void create_nodes() {
    int info;
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode == NULL) {
        printf("Overflow\n");
        return;
    }
    printf("\nEnter data into a node: ");
    scanf("%d", &info);
    newnode->data = info;
    
    if(head == NULL) {
        head = end = newnode;
        newnode->next = head;  // Circular link to itself
    }
    else {
        end->next = newnode;
        end = newnode;
        newnode->next = head;  // Point back to head
    }
    count++;
    printf("---Node is Created---\n");
}

void display() {
    struct node *temp;
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = head;
    printf("\n");
    do {
        printf("%d->", temp->data);
        temp = temp->next;
    } while(temp != head);  // Loop until we come back to head
    printf("(head)\n");
}

void insert_end() {
    int info;
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode == NULL) {
        printf("\n*Memory is not created*\n");
        return;
    }
    printf("\nEnter data into Node: ");
    scanf("%d", &info);
    newnode->data = info;
    
    if(head == NULL) {
        head = end = newnode;
        newnode->next = head;
    }
    else {
        end->next = newnode;
        end = newnode;
        newnode->next = head;
    }
    count++;
    printf("Node is Added at end\n");
}

void insert_any() {
    int info, pos, i;
    struct node *newnode, *temp;
    printf("\nEnter Position: ");
    scanf("%d", &pos);
    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode == NULL) {
        printf("\n*Memory is not created*\n");
        return;
    }
    printf("Enter data into node: ");
    scanf("%d", &info);
    newnode->data = info;
    
    if(pos < 1 || pos > count + 1) {
        printf("\n*Insertion Not Possible*");
        free(newnode);
        return;
    }
    
    if(pos == 1) {
        insert_beg();
        free(newnode);
        return;
    }
    
    temp = head;
    for(i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
    
    if(pos == count + 1) {
        end = newnode;
    }
    count++;
    printf("Node is Inserted at %d position\n", pos);
}

void insert_beg() {
    int info;
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode == NULL) {
        printf("\n*Memory is not created*\n");
        return;
    }
    printf("\nEnter data into Node: ");
    scanf("%d", &info);
    newnode->data = info;
    
    if(head == NULL) {
        head = end = newnode;
        newnode->next = head;
    }
    else {
        newnode->next = head;
        head = newnode;
        end->next = head;  // Update the last node's next to new head
    }
    count++;
    printf("Node is Added at beginning\n");
}

void delete_beg() {
    struct node *temp;
    if(head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    
    temp = head;
    if(head == end) {  // Only one node
        head = end = NULL;
    }
    else {
        head = head->next;
        end->next = head;  // Update the last node's next to new head
    }
    free(temp);
    count--;
    printf("Node is Deleted at beginning\n");
}

void delete_end() {
    struct node *curr, *prev;
    if(head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    
    curr = head;
    if(head == end) {  // Only one node
        head = end = NULL;
    }
    else {
        while(curr->next != head) {
            prev = curr;
            curr = curr->next;
        }
        prev->next = head;  // Point back to head
        end = prev;
    }
    free(curr);
    count--;
    printf("Node is deleted at end\n");
}

void delete_any_pos() {
    int pos, i;
    if(head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    
    if(pos < 1 || pos > count) {
        printf("\nInvalid position\n");
        return;
    }
    
    if(pos == 1) {
        delete_beg();
        return;
    }
    
    struct node *temp, *prev;
    temp = head;
    for(i = 1; i < pos; i++) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = temp->next;
    
    if(pos == count) {  // If deleting last node
        end = prev;
    }
    
    free(temp);
    count--;
    printf("Node is deleted at position %d\n", pos);
}

void search() {
    int flag = 0, key;
    struct node *curr = head;
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    
    printf("Enter the element to be searched: ");
    scanf("%d", &key);
    
    do {
        if(curr->data == key) {
            printf("Element found\n");
            flag = 1;
            break;
        }
        curr = curr->next;
    } while(curr != head);
    
    if(flag == 0) {
        printf("Element not found\n");
    }
}

void replace() {
    int flag = 0, key, rep;
    struct node *curr = head;
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    
    printf("Enter the element to be replaced: ");
    scanf("%d", &key);
    printf("Enter new value: ");
    scanf("%d", &rep);
    
    do {
        if(curr->data == key) {
            curr->data = rep;
            printf("Element replaced\n");
            flag = 1;
            break;
        }
        curr = curr->next;
    } while(curr != head);
    
    if(flag == 0) {
        printf("Element not found\n");
    }
}

int main() {
    int ch;
    while(1) {
        printf("\n*INDEX*\n");
        printf("1.Create\n2.Display\n3.Insert node at Beginning\n");
        printf("4.Insert node at any position\n5.Insert node at end\n");
        printf("6.Delete node at Beginning\n7.Delete node at end\n");
        printf("8.Delete any Node\n9.Search node\n10.Replace\n11.Exit\n");
        printf("Enter Your Choice: ");
        scanf("%d", &ch);
        switch(ch) {
            case 1: create_nodes(); break;
            case 2: display(); break;
            case 3: insert_beg(); break;
            case 4: insert_any(); break;
            case 5: insert_end(); break;
            case 6: delete_beg(); break;
            case 7: delete_end(); break;
            case 8: delete_any_pos(); break;
            case 9: search(); break;
            case 10: replace(); break;
            case 11: exit(0);
            default: printf("\n--Invalid choice--");
        }
    }
    return 0;
}
