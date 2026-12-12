#include <iostream>
#include <cmath>
using namespace std;

class ArrayBinaryTree
{
private:
    char *tree;
    int capacity;
    int height;

public:
    ArrayBinaryTree(int d)
    {
        height = d;
        capacity = (1 << (d + 1)) - 1;
        tree = new char[capacity];
        for (int i = 0; i < capacity; i++)
        {
            tree[i] = '-';
        }
    }

    ~ArrayBinaryTree()
    {
        delete[] tree;
    }

    void setRoot(char val)
    {
        tree[0] = val;
    }

    void setLeftChild(int parentIndex, char val)
    {
        int leftIdx = 2 * parentIndex + 1;
        if (parentIndex < 0 || parentIndex >= capacity || tree[parentIndex] == '-')
        {
            cout << "Parent does not exist!\n";
            return;
        }
        if (leftIdx >= capacity)
        {
            cout << "Index out of bounds!\n";
            return;
        }
        tree[leftIdx] = val;
    }

    void setRightChild(int parentIndex, char val)
    {
        int rightIdx = 2 * parentIndex + 2;
        if (parentIndex < 0 || parentIndex >= capacity || tree[parentIndex] == '-')
        {
            cout << "Parent does not exist!\n";
            return;
        }
        if (rightIdx >= capacity)
        {
            cout << "Index out of bounds!\n";
            return;
        }
        tree[rightIdx] = val;
    }

    void printNodeRelations(int n)
    {
        if (n < 0 || n >= capacity || tree[n] == '-')
        {
            cout << "Node at index " << n << " does not exist.\n";
            return;
        }

        cout << "Relations for Node '" << tree[n] << "' (Index " << n << "):\n";

        if (n == 0)
            cout << "  - Father: None (Root)\n";
        else
            cout << "  - Father: " << tree[(n - 1) / 2] << " (Index " << (n - 1) / 2 << ")\n";

        int left = 2 * n + 1;
        if (left < capacity && tree[left] != '-')
            cout << "  - Left Child: " << tree[left] << " (Index " << left << ")\n";
        else
            cout << "  - Left Child: None\n";

        int right = 2 * n + 2;
        if (right < capacity && tree[right] != '-')
            cout << "  - Right Child: " << tree[right] << " (Index " << right << ")\n";
        else
            cout << "  - Right Child: None\n";

        if (n == 0)
        {
            cout << "  - Brother: None\n";
        }
        else if (n % 2 == 1)
        {
            if (n + 1 < capacity && tree[n + 1] != '-')
                cout << "  - Right Brother: " << tree[n + 1] << " (Index " << n + 1 << ")\n";
            else
                cout << "  - Right Brother: None\n";
        }
        else
        {
            if (tree[n - 1] != '-')
                cout << "  - Left Brother: " << tree[n - 1] << " (Index " << n - 1 << ")\n";
            else
                cout << "  - Left Brother: None\n";
        }
    }

    void displayArray()
    {
        cout << "Array Representation: [ ";
        for (int i = 0; i < capacity; i++)
        {
            cout << tree[i] << " ";
        }
        cout << "]\n";
    }
};

int main()
{
    ArrayBinaryTree abt(2);
    abt.setRoot('A');
    abt.setLeftChild(0, 'B');
    abt.setRightChild(0, 'C');
    abt.setLeftChild(1, 'D');
    abt.setRightChild(1, 'E');
    abt.setLeftChild(2, 'F');

    abt.displayArray();
    cout << endl;
    abt.printNodeRelations(1);
    cout << endl;
    abt.printNodeRelations(2);

    return 0;
}