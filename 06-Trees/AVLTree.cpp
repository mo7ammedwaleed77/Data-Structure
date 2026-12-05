#include <iostream>
#include <algorithm>
using namespace std;

struct AVLNode
{
    int data;
    AVLNode *left;
    AVLNode *right;
    int height;

    AVLNode(int val)
    {
        data = val;
        left = right = nullptr;
        height = 1;
    }
};

class AVLTree
{
public:
    AVLNode *root = nullptr;

    int getHeight(AVLNode *n)
    {
        return (n == nullptr) ? 0 : n->height;
    }

    int getBalance(AVLNode *n)
    {
        return (n == nullptr) ? 0 : getHeight(n->left) - getHeight(n->right);
    }

    // Right Rotation (LL Case)
    AVLNode *rightRotate(AVLNode *y)
    {
        AVLNode *x = y->left;
        AVLNode *T2 = x->right;

        x->right = y;
        y->left = T2;

        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;

        return x;
    }

    // Left Rotation (RR Case)
    AVLNode *leftRotate(AVLNode *x)
    {
        AVLNode *y = x->right;
        AVLNode *T2 = y->left;

        y->left = x;
        x->right = T2;

        x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
        y->height = max(getHeight(y->left), getHeight(y->right)) + 1;

        return y;
    }

    AVLNode *insert(AVLNode *node, int key)
    {
        if (node == nullptr)
            return new AVLNode(key);

        if (key < node->data)
            node->left = insert(node->left, key);
        else if (key > node->data)
            node->right = insert(node->right, key);
        else
            return node;

        node->height = 1 + max(getHeight(node->left), getHeight(node->right));
        int balance = getBalance(node);

        // 1. Left-Left Case
        if (balance > 1 && key < node->left->data)
            return rightRotate(node);

        // 2. Right-Right Case
        if (balance < -1 && key > node->right->data)
            return leftRotate(node);

        // 3. Left-Right Case
        if (balance > 1 && key > node->left->data)
        {
            node->left = leftRotate(node->left);
            return rightRotate(node);
        }

        // 4. Right-Left Case
        if (balance < -1 && key < node->right->data)
        {
            node->right = rightRotate(node->right);
            return leftRotate(node);
        }

        return node;
    }

    void inOrder(AVLNode *r)
    {
        if (!r)
            return;
        inOrder(r->left);
        cout << r->data << " ";
        inOrder(r->right);
    }
};

int main()
{
    AVLTree avl;
    avl.root = avl.insert(avl.root, 10);
    avl.root = avl.insert(avl.root, 20);
    avl.root = avl.insert(avl.root, 30); // Triggers automatic Left Rotation
    avl.root = avl.insert(avl.root, 40);
    avl.root = avl.insert(avl.root, 50);
    avl.root = avl.insert(avl.root, 25);

    cout << "Root of balanced AVL tree: " << avl.root->data << endl; // 30
    cout << "In-order traversal: ";
    avl.inOrder(avl.root);
    cout << endl;

    return 0;
}