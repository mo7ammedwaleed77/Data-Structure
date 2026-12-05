#include <iostream>
using namespace std;

#define SIZE 5
int dequeArr[SIZE];
int front = -1, rear = -1;

bool isEmpty();
bool isFull();
void insertFront(int val);
void insertRear(int val);
void deleteFront();
void deleteRear();
int getFront();
int getRear();
void display();

int main()
{
    insertRear(10);
    insertRear(20);
    insertFront(5);
    insertFront(1);
    display();

    deleteFront();
    deleteRear();
    display();

    cout << "Front = " << getFront() << endl;
    cout << "Rear = " << getRear() << endl;

    return 0;
}

bool isEmpty()
{
    return (front == -1);
}

bool isFull()
{
    return ((front == 0 && rear == SIZE - 1) || (front == rear + 1));
}

void insertFront(int val)
{
    if (isFull())
    {
        cout << "Deque is full." << endl;
        return;
    }

    if (isEmpty())
    {
        front = rear = 0;
    }
    else if (front == 0)
    {
        front = SIZE - 1;
    }
    else
    {
        front--;
    }

    dequeArr[front] = val;
}

void insertRear(int val)
{
    if (isFull())
    {
        cout << "Deque is full." << endl;
        return;
    }

    if (isEmpty())
    {
        front = rear = 0;
    }
    else if (rear == SIZE - 1)
    {
        rear = 0;
    }
    else
    {
        rear++;
    }

    dequeArr[rear] = val;
}

void deleteFront()
{
    if (isEmpty())
    {
        cout << "Deque is empty." << endl;
        return;
    }

    if (front == rear)
    {
        front = rear = -1;
    }
    else if (front == SIZE - 1)
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

void deleteRear()
{
    if (isEmpty())
    {
        cout << "Deque is empty." << endl;
        return;
    }

    if (front == rear)
    {
        front = rear = -1;
    }
    else if (rear == 0)
    {
        rear = SIZE - 1;
    }
    else
    {
        rear--;
    }
}

int getFront()
{
    if (isEmpty())
    {
        cout << "Deque is empty." << endl;
        return -1;
    }
    return dequeArr[front];
}

int getRear()
{
    if (isEmpty())
    {
        cout << "Deque is empty." << endl;
        return -1;
    }
    return dequeArr[rear];
}

void display()
{
    if (isEmpty())
    {
        cout << "Deque is empty." << endl;
        return;
    }

    if (front <= rear)
    {
        for (int i = front; i <= rear; i++)
        {
            cout << dequeArr[i] << "\t";
        }
    }
    else
    {
        for (int i = front; i < SIZE; i++)
        {
            cout << dequeArr[i] << "\t";
        }
        for (int i = 0; i <= rear; i++)
        {
            cout << dequeArr[i] << "\t";
        }
    }
    cout << endl;
}