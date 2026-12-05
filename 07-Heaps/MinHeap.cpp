#include <iostream>
using namespace std;

#define SIZE 100
int heap[SIZE];
int heapSize = 0;

void swapVal(int &a, int &b);
void insert(int val);
void deleteMin();
int getMin();
void display();

int main()
{
    insert(40);
    insert(20);
    insert(50);
    insert(10);
    insert(30);
    display();

    cout << "Min = " << getMin() << endl;

    deleteMin();
    display();

    return 0;
}

void swapVal(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

void insert(int val)
{
    if (heapSize == SIZE)
    {
        cout << "Heap is full." << endl;
        return;
    }

    int i = heapSize;
    heap[heapSize] = val;
    heapSize++;

    while (i > 0)
    {
        int parent = (i - 1) / 2;
        if (heap[parent] > heap[i])
        {
            swapVal(heap[parent], heap[i]);
            i = parent;
        }
        else
        {
            break;
        }
    }
}

void deleteMin()
{
    if (heapSize == 0)
    {
        cout << "Heap is empty." << endl;
        return;
    }

    heap[0] = heap[heapSize - 1];
    heapSize--;

    int i = 0;
    while (true)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = i;

        if (left < heapSize && heap[left] < heap[smallest])
        {
            smallest = left;
        }
        if (right < heapSize && heap[right] < heap[smallest])
        {
            smallest = right;
        }

        if (smallest != i)
        {
            swapVal(heap[i], heap[smallest]);
            i = smallest;
        }
        else
        {
            break;
        }
    }
}

int getMin()
{
    if (heapSize == 0)
    {
        cout << "Heap is empty." << endl;
        return -1;
    }
    return heap[0];
}

void display()
{
    if (heapSize == 0)
    {
        cout << "Heap is empty." << endl;
        return;
    }

    for (int i = 0; i < heapSize; i++)
    {
        cout << heap[i] << "\t";
    }
    cout << endl;
}