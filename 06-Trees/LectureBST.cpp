#include <iostream>
#include <algorithm>
using namespace std;

struct Node
{
    int data;
    Node *Lchild;
    Node *Rchild;

    Node(int val) : data(val), Lchild(nullptr), Rchild(nullptr) {}
};

class binary_search_tree
{
private:
    Node *root;

    void preorderHelper(Node *ptr)
    {
        if (ptr != nullptr)
        {
            cout << ptr->data << " ";
            preorderHelper(ptr->Lchild);
            preorderHelper(ptr->Rchild);
        }
    }

    void inorderHelper(Node *ptr)
    {
        if (ptr != nullptr)
        {
            inorderHelper(ptr->Lchild);
            cout << ptr->data << " ";
            inorderHelper(ptr->Rchild);
        }
    }

    void postorderHelper(Node *ptr)
    {
        if (ptr != nullptr)
        {
            postorderHelper(ptr->Lchild);
            postorderHelper(ptr->Rchild);
            cout << ptr->data << " ";
        }
    }

    int countNodesHelper(Node *ptr)
    {
        if (ptr == nullptr)
            return 0;
        return 1 + countNodesHelper(ptr->Lchild) + countNodesHelper(ptr->Rchild);
    }

    int countLeafNodesHelper(Node *ptr)
    {
        if (ptr == nullptr)
            return 0;
        if (ptr->Lchild == nullptr && ptr->Rchild == nullptr)
            return 1;
        return countLeafNodesHelper(ptr->Lchild) + countLeafNodesHelper(ptr->Rchild);
    }

    int countNonLeafNodesHelper(Node *ptr)
    {
        if (ptr == nullptr || (ptr->Lchild == nullptr && ptr->Rchild == nullptr))
            return 0;
        return 1 + countNonLeafNodesHelper(ptr->Lchild) + countNonLeafNodesHelper(ptr->Rchild);
    }

    int findHeightHelper(Node *ptr)
    {
        if (ptr == nullptr)
            return -1;
        return 1 + max(findHeightHelper(ptr->Lchild), findHeightHelper(ptr->Rchild));
    }

    Node *findMinNode(Node *ptr)
    {
        while (ptr && ptr->Lchild != nullptr)
        {
            ptr = ptr->Lchild;
        }
        return ptr;
    }

    Node *removeHelper(Node *ptr, int key)
    {
        if (ptr == nullptr)
            return nullptr;

        if (key < ptr->data)
        {
            ptr->Lchild = removeHelper(ptr->Lchild, key);
        }
        else if (key > ptr->data)
        {
            ptr->Rchild = removeHelper(ptr->Rchild, key);
        }
        else
        {
            if (ptr->Lchild == nullptr && ptr->Rchild == nullptr)
            {
                delete ptr;
                return nullptr;
            }
            else if (ptr->Lchild == nullptr)
            {
                Node *temp = ptr->Rchild;
                delete ptr;
                return temp;
            }
            else if (ptr->Rchild == nullptr)
            {
                Node *temp = ptr->Lchild;
                delete ptr;
                return temp;
            }
            else
            {
                Node *minRight = findMinNode(ptr->Rchild);
                ptr->data = minRight->data;
                ptr->Rchild = removeHelper(ptr->Rchild, minRight->data);
            }
        }
        return ptr;
    }

public:
    binary_search_tree() { root = nullptr; }

    bool isempty() { return (root == nullptr); }

    void insert(int item)
    {
        Node *p = new Node(item);
        if (isempty())
        {
            root = p;
            return;
        }

        Node *temp = root;
        Node *parent = nullptr;
        while (temp != nullptr)
        {
            parent = temp;
            if (item == temp->data)
            {
                cout << "Duplicate value " << item << " ignored.\n";
                delete p;
                return;
            }
            else if (item > temp->data)
            {
                temp = temp->Rchild;
            }
            else
            {
                temp = temp->Lchild;
            }
        }

        if (item < parent->data)
            parent->Lchild = p;
        else
            parent->Rchild = p;
    }

    void remove(int key)
    {
        root = removeHelper(root, key);
    }

    bool search(int key)
    {
        Node *curr = root;
        while (curr != nullptr)
        {
            if (key == curr->data)
                return true;
            else if (key < curr->data)
                curr = curr->Lchild;
            else
                curr = curr->Rchild;
        }
        return false;
    }

    void displayTraversals()
    {
        cout << "Pre-order  : ";
        preorderHelper(root);
        cout << endl;
        cout << "In-order   : ";
        inorderHelper(root);
        cout << endl;
        cout << "Post-order : ";
        postorderHelper(root);
        cout << endl;
    }

    int totalNodes() { return countNodesHelper(root); }
    int totalLeafNodes() { return countLeafNodesHelper(root); }
    int totalNonLeaves() { return countNonLeafNodesHelper(root); }
    int treeHeight() { return findHeightHelper(root); }

    int findMin()
    {
        if (isempty())
            throw runtime_error("Tree is empty!");
        return findMinNode(root)->data;
    }

    int findMax()
    {
        if (isempty())
            throw runtime_error("Tree is empty!");
        Node *curr = root;
        while (curr->Rchild != nullptr)
            curr = curr->Rchild;
        return curr->data;
    }

    void findNodeFamily(int key)
    {
        Node *curr = root;
        Node *parent = nullptr;

        while (curr != nullptr && curr->data != key)
        {
            parent = curr;
            if (key < curr->data)
                curr = curr->Lchild;
            else
                curr = curr->Rchild;
        }

        if (curr == nullptr)
        {
            cout << "Node " << key << " not found in the tree.\n";
            return;
        }

        cout << "Family details for Node (" << key << "):\n";
        cout << "  - Father      : " << (parent ? to_string(parent->data) : "None (Root)") << endl;
        cout << "  - Left Child  : " << (curr->Lchild ? to_string(curr->Lchild->data) : "None") << endl;
        cout << "  - Right Child : " << (curr->Rchild ? to_string(curr->Rchild->data) : "None") << endl;

        if (parent == nullptr)
        {
            cout << "  - Brother     : None\n";
        }
        else if (parent->Lchild == curr && parent->Rchild != nullptr)
        {
            cout << "  - Brother     : " << parent->Rchild->data << " (Right Brother)\n";
        }
        else if (parent->Rchild == curr && parent->Lchild != nullptr)
        {
            cout << "  - Brother     : " << parent->Lchild->data << " (Left Brother)\n";
        }
        else
        {
            cout << "  - Brother     : None\n";
        }
    }
};

int main()
{
    binary_search_tree bst;
    int values[] = {50, 75, 25, 20, 60, 40, 30, 10, 45, 65, 80, 85};
    for (int v : values)
        bst.insert(v);

    bst.displayTraversals();
    cout << "\nTotal Nodes      : " << bst.totalNodes() << endl;
    cout << "Leaf Nodes       : " << bst.totalLeafNodes() << endl;
    cout << "Non-Leaf Nodes   : " << bst.totalNonLeaves() << endl;
    cout << "Tree Height      : " << bst.treeHeight() << endl;
    cout << "Smallest Element : " << bst.findMin() << endl;
    cout << "Largest Element  : " << bst.findMax() << endl;

    cout << endl;
    bst.findNodeFamily(40);

    cout << "\nRemoving 25 (node with 2 children)...\n";
    bst.remove(25);
    bst.displayTraversals();

    return 0;
}