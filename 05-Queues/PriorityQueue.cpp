#include <iostream>
using namespace std;

#define SIZE 5
int pq[SIZE];
int itemCount = 0;

bool isEmpty();
bool isFull();
void enqueue(int val);
void dequeue();
int peek();
void display();

int main()
{
    enqueue(10);
    enqueue(30);
    enqueue(20);
    enqueue(5);
    display();

    cout << "Highest Priority = " << peek() << endl;

    dequeue();
    display();

    return 0;
}

bool isEmpty()
{
    return (itemCount == 0);
}

bool isFull()
{
    return (itemCount == SIZE);
}

void enqueue(int val)
{
    if (isFull())
    {
        cout << "Priority Queue is full." << endl;
        return;
    }

    int i = itemCount - 1;
    while (i >= 0 && pq[i] > val)
    {
        pq[i + 1] = pq[i];
        i--;
    }
    pq[i + 1] = val;
    itemCount++;
}

void dequeue()
{
    if (isEmpty())
    {
        cout << "Priority Queue is empty." << endl;
        return;
    }
    itemCount--;
}

int peek()
{
    if (isEmpty())
    {
        cout << "Priority Queue is empty." << endl;
        return -1;
    }
    return pq[itemCount - 1];
}

void display()
{
    if (isEmpty())
    {
        cout << "Priority Queue is empty." << endl;
        return;
    }

    for (int i = itemCount - 1; i >= 0; i--)
    {
        cout << pq[i] << "\t";
    }
    cout << endl;
}