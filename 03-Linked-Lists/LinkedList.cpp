#include <iostream>
using namespace std; 

struct node {
    int data;
    node *next;     
};

node* head = NULL;

void insertNode(int val);
void display();
void deleteNode(int val);
void insertBeg(int val);
void deleteBeg();
void deleteEnd();

int main() {
    insertNode(5);
    insertNode(10);
    insertNode(15);
    insertNode(7);
    display();
    deleteNode(15);
    display();

    insertNode(10);
    insertNode(15);
    display();
    insertBeg(5);
    display();

    insertNode(5);
    insertNode(10);
    display();
    deleteBeg();
    display();

    insertNode(5);
    insertNode(10);
    insertNode(15);
    display();
    deleteEnd();
    display();
    
    return 0;
}

void insertNode(int val) {
    node *new_node, *last;
    new_node = new node;
    new_node->data = val;

    if(head == NULL) {
        head = new_node;
        new_node->next = NULL;
    }
    else {
        last = head;
        while(last->next != NULL){
            last = last->next;
        }
        last->next = new_node;
        new_node->next = NULL;
    }
}

void display() {
    node* current_node;
    if (head == NULL) {
        cout << "Linked list is empty";
    }
    else {
        current_node = head;
        while(current_node != NULL) {
            cout << current_node->data << "\t";
            current_node = current_node->next;
        }
    }
    cout << endl;
}

void deleteNode(int val) {
    node *current, *previous;

    current = head;
    previous = head;

    if (current->data == val) {
        head = current->next;
        free(current);
        return;
    }

    while(current->data != val) {
        previous = current;
        current = current->next;
    }
    previous->next = current->next;
    delete(current);
}

void insertBeg(int val) {
    node* new_node = new node;
    new_node->data = val;
    new_node->next = head;
    head = new_node;
}

void deleteBeg() {
    if(head == NULL) {
        cout << "Linked list is empty." << endl;
    }
    else {
        node* first_node = head;
        head = first_node->next;
        delete(first_node);
    }
}

void deleteEnd() {
    if(head == NULL) {
        cout << "Linked list is empty." << endl;
    }
    else if(head->next == NULL) {
        delete(head);
        head = NULL;
    }
    else {
        node* ptr = head;
        while(ptr->next->next != NULL){
            ptr = ptr->next;
        }
        delete(ptr->next);
        ptr->next = NULL;
    }
}
