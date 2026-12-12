#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void maxHeapify(vector<int> &A, int heapSize, int i)
{
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    int largest = i;

    if (l < heapSize && A[l] > A[largest])
        largest = l;

    if (r < heapSize && A[r] > A[largest])
        largest = r;

    if (largest != i)
    {
        swap(A[i], A[largest]);
        maxHeapify(A, heapSize, largest);
    }
}

void buildMaxHeap(vector<int> &A)
{
    int n = A.size();
    for (int i = (n / 2) - 1; i >= 0; i--)
    {
        maxHeapify(A, n, i);
    }
}

int extractMax(vector<int> &A)
{
    if (A.empty())
        throw runtime_error("Heap underflow!");
    int maxVal = A[0];
    A[0] = A.back();
    A.pop_back();
    if (!A.empty())
    {
        maxHeapify(A, A.size(), 0);
    }
    return maxVal;
}

void heapSort(vector<int> &A)
{
    buildMaxHeap(A);
    int n = A.size();
    for (int i = n - 1; i >= 1; i--)
    {
        swap(A[0], A[i]);
        maxHeapify(A, i, 0);
    }
}

void printArray(const vector<int> &A)
{
    for (int x : A)
        cout << x << " ";
    cout << endl;
}

int main()
{
    vector<int> arr = {4, 1, 3, 2, 16, 9, 10, 14, 8, 7};

    cout << "Original Array  : ";
    printArray(arr);

    buildMaxHeap(arr);
    cout << "After BuildMaxHeap: ";
    printArray(arr);

    cout << "Extracted Max   : " << extractMax(arr) << endl;
    cout << "Heap after extract: ";
    printArray(arr);

    heapSort(arr);
    cout << "After HeapSort  : ";
    printArray(arr);

    return 0;
}