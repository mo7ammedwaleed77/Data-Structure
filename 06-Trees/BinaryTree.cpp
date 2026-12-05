#include <iostream>
#include <queue>
using namespace std;

// 1. Node Definition
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BST {
public:
    Node* root;

    BST() {
        root = nullptr;
    }

    // 2. Insert Operation
    Node* insert(Node* r, int item) {
        if (r == nullptr) {
            return new Node(item);
        }
        if (item < r->data) {
            r->left = insert(r->left, item);
        } else if (item > r->data) {
            r->right = insert(r->right, item);
        }
        return r;
    }

    void insert(int item) {
        root = insert(root, item);
    }

    // 3. Tree Traversals 
    // Pre-order: Root -> Left -> Right
    void preOrder(Node* r) {
        if (r == nullptr) return;
        cout << r->data << " ";
        preOrder(r->left);
        preOrder(r->right);
    }

    // In-order: Left -> Root -> Right (prints elements in ascending order)
    void inOrder(Node* r) {
        if (r == nullptr) return;
        inOrder(r->left);
        cout << r->data << " ";
        inOrder(r->right);
    }

    // Post-order: Left -> Right -> Root
    void postOrder(Node* r) {
        if (r == nullptr) return;
        postOrder(r->left);
        postOrder(r->right);
        cout << r->data << " ";
    }

    // Level-order (BFS): using Queue
    void levelOrder(Node* r) {
        if (r == nullptr) return;
        queue<Node*> q;
        q.push(r);

        while (!q.empty()) {
            Node* current = q.front();
            q.pop();
            cout << current->data << " ";

            if (current->left != nullptr) q.push(current->left);
            if (current->right != nullptr) q.push(current->right);
        }
    }

    // 4. Search Operation 
    Node* search(Node* r, int key) {
        if (r == nullptr || r->data == key) {
            return r;
        }
        if (key < r->data) {
            return search(r->left, key);
        }
        return search(r->right, key);
    }

    bool search(int key) {
        return search(root, key) != nullptr;
    }

    // Find minimum value node (used when deleting a node with two children)
    Node* findMin(Node* r) {
        while (r && r->left != nullptr) {
            r = r->left;
        }
        return r;
    }

    // 5. Delete Operation
    Node* remove(Node* r, int key) {
        if (r == nullptr) return nullptr;

        if (key < r->data) {
            r->left = remove(r->left, key);
        } else if (key > r->data) {
            r->right = remove(r->right, key);
        } else {
            // Case 1: Node has no children (Leaf Node)
            if (r->left == nullptr && r->right == nullptr) {
                delete r;
                return nullptr;
            }
            // Case 2: Node has only one child
            else if (r->left == nullptr) {
                Node* temp = r->right;
                delete r;
                return temp;
            } else if (r->right == nullptr) {
                Node* temp = r->left;
                delete r;
                return temp;
            }
            // Case 3: Node has two children (replace with the smallest value in the right subtree)
            else {
                Node* temp = findMin(r->right);
                r->data = temp->data;
                r->right = remove(r->right, temp->data);
            }
        }
        return r;
    }

    void remove(int key) {
        root = remove(root, key);
    }
};

int main() {
    BST tree;
    tree.insert(45);
    tree.insert(15);
    tree.insert(79);
    tree.insert(90);
    tree.insert(10);
    tree.insert(55);
    tree.insert(12);
    tree.insert(20);
    tree.insert(50);

    cout << "In-order: ";
    tree.inOrder(tree.root);      // 10 12 15 20 45 50 55 79 90
    cout << "\nPre-order: ";
    tree.preOrder(tree.root);
    cout << "\nPost-order: ";
    tree.postOrder(tree.root);
    cout << "\nLevel-order: ";
    tree.levelOrder(tree.root);

    cout << "\nSearch 20: " << (tree.search(20) ? "Found" : "Not Found") << endl;

    tree.remove(15); // Delete a node with two children
    cout << "In-order after deleting 15: ";
    tree.inOrder(tree.root);
    cout << endl;

    return 0;
}