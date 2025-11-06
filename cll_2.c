#include <stdio.h>
#include <stdlib.h>
// Function prototypes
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

// Global variables
struct node *head, *end;
int count = 0;

// Node structure
struct node {
    int data;
    struct node *next;
};

// Function to create nodes
void create_nodes() {
    int info;
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Overflow\n");
        return;
    }
    printf("\nEnter data into a node: ");
    scanf("%d", &info);
    newnode->data = info;
    newnode->next = NULL;

    if (head == NULL) {
        head = end = newnode;
        end->next = head; // Circular link
    } else {
        end->next = newnode;
        end = newnode;
        end->next = head; // Circular link
    }
    count++;
    printf("---Node is Created---\n");
}

// Function to display the circular linked list
void display() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = head;
    printf("\n");
    do {
        printf("%d->", temp->data);
        temp = temp->next;
    } while (temp != head); // Traverse until we reach the head again
    printf("\n");
}

// Function to insert a node at the end
void insert_end() {
    int info;
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("\n*Memory is not created*\n");
        return;
    }
    printf("\nEnter data into Node: ");
    scanf("%d", &info);
    newnode->data = info;
    newnode->next = head; // New node points to head (circular)
    end->next = newnode;  // Last node points to new node
    end = newnode;        // Update end
    count++;
    printf("Node is Added at end\n");
}

// Function to insert a node at any position
void insert_any() {
    int info, pos, i;
    struct node *newnode, *temp;
    printf("\nEnter Position: ");
    scanf("%d", &pos);
    newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("\n*Memory is not created*\n");
        return;
    }
    printf("Enter data into node: ");
    scanf("%d", &info);
    newnode->data = info;
    newnode->next = NULL;

    if (pos < 1 || pos > count) {
        printf("\n*Insertion Not Possible*\n");
        free(newnode);
        return;
    }

    temp = head;
    for (i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
    count++;
    printf("Node is Inserted at %d position\n", pos);
}

// Function to insert a node at the beginning
void insert_beg() {
    int info;
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("\n*Memory is not created*\n");
        return;
    }
    printf("\nEnter data into Node: ");
    scanf("%d", &info);
    newnode->data = info;
    newnode->next = head; // New node points to head
    head = newnode;       // Update head
    end->next = head;     // Last node points to new head (circular)
    count++;
    printf("Node is Added at beginning\n");
}

// Function to delete a node at the beginning
void delete_beg() {
    struct node *temp;
    if (head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    temp = head;
    head = head->next;    // Move head to the next node
    end->next = head;     // Update end's next to new head (circular)
    free(temp);
    count--;
    printf("Node is Deleted at beginning\n");
}

// Function to delete a node at the end
void delete_end() {
    struct node *curr, *prev;
    curr = head;
    if (head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    while (curr->next != head) {
        prev = curr;
        curr = curr->next;
    }
    prev->next = head; // Second last node points to head (circular)
    end = prev;        // Update end
    free(curr);
    count--;
    printf("Node is deleted at end\n");
}

// Function to delete a node at any position
void delete_any_pos() {
    int pos, i;
    if (head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    struct node *temp, *prev;
    temp = head;
    for (i = 1; i < pos; i++) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = temp->next; // Bypass the node to be deleted
    free(temp);
    count--;
    printf("Node is deleted at position %d\n", pos);
}

// Function to search for a node
void search() {
    int flag = 0, key;
    struct node *curr = head;
    printf("Enter the element to be searched: ");
    scanf("%d", &key);
    do {
        if (curr->data == key) {
            printf("Element found\n");
            flag = 1;
            break;
        }
        curr = curr->next;
    } while (curr != head); // Traverse until we reach the head again
    if (flag == 0) {
        printf("Element not found\n");
    }
}

// Function to replace a node's value
void replace() {
    int flag = 0, key, rep;
    struct node *curr = head;
    printf("Enter the element to be replaced: ");
    scanf("%d", &key);
    printf("Enter new value: ");
    scanf("%d", &rep);
    do {
        if (curr->data == key) {
            curr->data = rep;
            printf("Element replaced\n");
            flag = 1;
            break;
        }
        curr = curr->next;
    } while (curr != head); // Traverse until we reach the head again
    if (flag == 0) {
        printf("Element not replaced\n");
    }
}

// Main function
int main() {
    int ch;
    while (1) {
        printf("\n*INDEX*\n");
        printf("1.Create\n2.Display\n3.Insert node at Beginning\n");
        printf("4.Insert node at any position\n5.Insert node at end\n");
        printf("6.Delete node at Beginning\n7.Delete node at end\n");
        printf("8.Delete any Node\n9.Search node\n10.Replace\n11.Exit\n");
        printf("Enter Your Choice: ");
        scanf("%d", &ch);
        switch (ch) {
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
            default: printf("\n--Invalid choice--\n");
        }
    }
    return 0;
}
