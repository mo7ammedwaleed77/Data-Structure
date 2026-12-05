#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
};

node *head = NULL;

void insertBeg(int val);
void insertEnd(int val);
void deleteBeg();
void deleteEnd();
void display();

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    display();

    insertBeg(5);
    display();

    deleteBeg();
    display();

    deleteEnd();
    display();

    return 0;
}

void insertBeg(int val)
{
    node *new_node = new node;
    new_node->data = val;

    if (head == NULL)
    {
        head = new_node;
        new_node->next = head;
    }
    else
    {
        node *last = head;
        while (last->next != head)
        {
            last = last->next;
        }
        new_node->next = head;
        head = new_node;
        last->next = head;
    }
}

void insertEnd(int val)
{
    node *new_node = new node;
    new_node->data = val;

    if (head == NULL)
    {
        head = new_node;
        new_node->next = head;
    }
    else
    {
        node *last = head;
        while (last->next != head)
        {
            last = last->next;
        }
        last->next = new_node;
        new_node->next = head;
    }
}

void deleteBeg()
{
    if (head == NULL)
    {
        cout << "Circular linked list is empty." << endl;
    }
    else if (head->next == head)
    {
        delete head;
        head = NULL;
    }
    else
    {
        node *last = head;
        while (last->next != head)
        {
            last = last->next;
        }
        node *temp = head;
        head = head->next;
        last->next = head;
        delete temp;
    }
}

void deleteEnd()
{
    if (head == NULL)
    {
        cout << "Circular linked list is empty." << endl;
    }
    else if (head->next == head)
    {
        delete head;
        head = NULL;
    }
    else
    {
        node *ptr = head;
        while (ptr->next->next != head)
        {
            ptr = ptr->next;
        }
        delete ptr->next;
        ptr->next = head;
    }
}

void display()
{
    if (head == NULL)
    {
        cout << "Circular linked list is empty." << endl;
        return;
    }

    node *temp = head;
    do
    {
        cout << temp->data << "\t";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}