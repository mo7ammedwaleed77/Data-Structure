# Data Structures in C++

A structured collection of C++ implementations for core data structures, memory basics, and classic algorithmic applications.

## Folder Overview

```text
Data-Structure/
├── 01-Basics/
├── 02-Arrays-and-Lists/
├── 03-Linked-Lists/
├── 04-Stacks/
├── 05-Queues/
├── 06-Trees/
└── 07-Heaps/
└── 08-Graphs/
```

## Repository Contents

### 1. C++ Basics (`01-Basics/`)

* **`pointer.cpp`**: Pointers, memory addressing, and dynamic memory allocation (`new`).
* **`structure.cpp`**: User-defined `struct` types and arrays of structures.

### 2. Array-Based Lists (`02-Arrays-and-Lists/`)

* **`ArrayBasedList.cpp`**: Dynamic array-based list supporting insertion, deletion, sequential search, copy construction, and duplicate prevention.

### 3. Linked Lists (`03-Linked-Lists/`)

* **`LinkedList.cpp`**: Singly Linked List with insertion and deletion at the beginning, end, and specific values.
* **`DoublyLinkedList.cpp`**: Doubly Linked List supporting bidirectional traversal (`display` & `reverse_display`) and position-based operations.
* **`CircularLinkedList.cpp`**: Circular Singly Linked List where the tail connects back to the head, supporting insertion and deletion at both ends.

### 4. Stacks & Applications (`04-Stacks/`)

* **`stack.cpp`**: Fixed-size array-based Stack implementation (`push`, `pop`, `peek`).
* **`StackUsingLinkedList.cpp`**: Generic template-based Stack implemented using linked nodes.
* **`BalancedParentheses.cpp`**: Expression bracket-matching validator using `std::stack`.
* **`InfixToPostfix.cpp`**: Infix-to-Postfix expression converter handling operator precedence and associativity.
* **`ExpressionEvaluation.cpp`**: Multi-digit Postfix arithmetic expression evaluator.

### 5. Queues (`05-Queues/`)

* **`queue.cpp`**: Linear array-based Queue (`enqueue`, `dequeue`, `peek`).
* **`circularqueue.cpp`**: Circular array-based Queue to reuse freed front slots efficiently.
* **`LinkedQueue.cpp`**: Generic template-based Queue implemented with linked nodes.
* **`Deque.cpp`**: Double-Ended Queue (`Deque`) supporting insertion and deletion from both front and rear ends.
* **`PriorityQueue.cpp`**: Array-based Priority Queue that orders elements so the highest-priority item is dequeued first.

### 6. Trees (`06-Trees/`)

* **`ArrayBinaryTree.cpp`**: Sequential array-based Binary Tree representation (`2n+1`, `2n+2`) with parent, child, and sibling lookup.
* **`BinaryTree.cpp`**: Binary Search Tree (BST) with insertion, search, node deletion (0, 1, or 2 children), and traversals (Pre-order, In-order, Post-order, Level-order BFS).
* **`LectureBST.cpp`**: Full BST implementation covering all 12 standard tree operations (total/leaf/non-leaf node counts, min/max, height, and node family relations).
* **`AVLTree.cpp`**: Self-balancing AVL Tree supporting automatic LL, RR, LR, and RL rotations.

### 7. Heaps (`07-Heaps/`)

* **`MaxHeap.cpp`**: Array-based Max-Heap maintaining the largest element at the root (`insert`, `deleteMax`, `getMax`).
* **`MinHeap.cpp`**: Array-based Min-Heap maintaining the smallest element at the root (`insert`, `deleteMin`, `getMin`).
* **`HeapifyAndHeapSort.cpp`**: In-place `maxHeapify`, bottom-up `buildMaxHeap` ($O(n)$), `extractMax`, and `heapSort` algorithms.

### 8. Graphs (`08-Graphs/`)

* **`GraphAdjMatrix.cpp`**: Directed and undirected Graph representation using an Adjacency Matrix with BFS and DFS traversals.
* **`GraphAdjList.cpp`**: Dynamic Adjacency List Graph implementation supporting Breadth-First Search (`BFS`) and Depth-First Search (`DFS`).
* **`DijkstraShortestPath.cpp`**: Weighted Graph implementation finding single-source shortest paths using Dijkstra's algorithm.

## How to Compile & Run

Use any standard C++ compiler (such as `g++`):

```bash
g++ path/to/file.cpp -o program
./program
```
