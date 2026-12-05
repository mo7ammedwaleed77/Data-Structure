#include <iostream>
using namespace std;

#define SIZE 100
int heap[SIZE];
int heapSize = 0;

void swapVal(int &a, int &b);
void insert(int val);
void deleteMax();
int getMax();
void display();

int main()
{
    insert(10);
    insert(30);
    insert(20);
    insert(50);
    insert(40);
    display();

    cout << "Max = " << getMax() << endl;

    deleteMax();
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
        if (heap[parent] < heap[i])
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

void deleteMax()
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
        int largest = i;

        if (left < heapSize && heap[left] > heap[largest])
        {
            largest = left;
        }
        if (right < heapSize && heap[right] > heap[largest])
        {
            largest = right;
        }

        if (largest != i)
        {
            swapVal(heap[i], heap[largest]);
            i = largest;
        }
        else
        {
            break;
        }
    }
}

int getMax()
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