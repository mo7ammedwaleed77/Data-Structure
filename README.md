# Data Structures in C++

A structured collection of C++ implementations for core data structures, memory basics, and classic algorithmic applications, complete with Time Complexity references.

## Folder Overview

```text
Data-Structure/
├── 01-Basics/
├── 02-Arrays-and-Lists/
├── 03-Linked-Lists/
├── 04-Stacks/
├── 05-Queues/
├── 06-Trees/
├── 07-Heaps/
└── 08-Graphs/
```

## Repository Contents

### 1. C++ Basics (`01-Basics/`)

* **`pointer.cpp`**: Pointers, memory addressing, and dynamic memory allocation (`new`).
  * **Complexity:** Pointer Dereference / Allocation: `O(1)`
* **`structure.cpp`**: User-defined `struct` types and arrays of structures.
  * **Complexity:** Member Access: `O(1)` | Array Traversal: `O(n)`

### 2. Array-Based Lists (`02-Arrays-and-Lists/`)

* **`ArrayBasedList.cpp`**: Dynamic array-based list supporting insertion, deletion, sequential search, copy construction, and duplicate prevention.
  * **Complexity:** Random Access: `O(1)` | Search / Insert / Delete: `O(n)`

### 3. Linked Lists (`03-Linked-Lists/`)

* **`LinkedList.cpp`**: Singly Linked List with insertion and deletion at the beginning, end, and specific values.
  * **Complexity:** Insert/Delete at Head: `O(1)` | Search / Insert/Delete at Tail or Value: `O(n)`
* **`DoublyLinkedList.cpp`**: Doubly Linked List supporting bidirectional traversal (`display` & `reverse_display`) and position-based operations.
  * **Complexity:** Insert/Delete at Ends: `O(1)` | Search / Position-Based Operations: `O(n)`
* **`CircularLinkedList.cpp`**: Circular Singly Linked List where the tail connects back to the head, supporting insertion and deletion at both ends.
  * **Complexity:** Insert at Head/Tail: `O(1)` | Search / Delete at Tail: `O(n)`

### 4. Stacks & Applications (`04-Stacks/`)

* **`stack.cpp`**: Fixed-size array-based Stack implementation (`push`, `pop`, `peek`).
  * **Complexity:** `push` / `pop` / `peek`: `O(1)`
* **`StackUsingLinkedList.cpp`**: Generic template-based Stack implemented using linked nodes.
  * **Complexity:** `push` / `pop` / `peek`: `O(1)`
* **`BalancedParentheses.cpp`**: Expression bracket-matching validator using `std::stack`.
  * **Complexity:** Time: `O(n)` | Space: `O(n)`
* **`InfixToPostfix.cpp`**: Infix-to-Postfix expression converter handling operator precedence and associativity.
  * **Complexity:** Time: `O(n)` | Space: `O(n)`
* **`ExpressionEvaluation.cpp`**: Multi-digit Postfix arithmetic expression evaluator.
  * **Complexity:** Time: `O(n)` | Space: `O(n)`

### 5. Queues (`05-Queues/`)

* **`queue.cpp`**: Linear array-based Queue (`enqueue`, `dequeue`, `peek`).
  * **Complexity:** `enqueue` / `dequeue` / `peek`: `O(1)`
* **`circularqueue.cpp`**: Circular array-based Queue to reuse freed front slots efficiently.
  * **Complexity:** `enqueue` / `dequeue` / `peek`: `O(1)`
* **`LinkedQueue.cpp`**: Generic template-based Queue implemented with linked nodes.
  * **Complexity:** `enqueue` / `dequeue` / `peek`: `O(1)`
* **`Deque.cpp`**: Double-Ended Queue (`Deque`) supporting insertion and deletion from both front and rear ends.
  * **Complexity:** Insert/Delete at Front & Rear: `O(1)`
* **`PriorityQueue.cpp`**: Array-based Priority Queue that orders elements so the highest-priority item is dequeued first.
  * **Complexity:** Enqueue (Sorted Insert): `O(n)` | Dequeue / Peek Highest Priority: `O(1)`

### 6. Trees (`06-Trees/`)

* **`ArrayBinaryTree.cpp`**: Sequential array-based Binary Tree representation (`2n+1`, `2n+2`) with parent, child, and sibling lookup.
  * **Complexity:** Parent / Left & Right Child / Sibling Lookup: `O(1)`
* **`BinaryTree.cpp`**: Binary Search Tree (BST) with insertion, search, node deletion (0, 1, or 2 children), and traversals (Pre-order, In-order, Post-order, Level-order BFS).
  * **Complexity:** Search / Insert / Delete: `O(log n)` avg, `O(n)` worst | Traversals: `O(n)`
* **`LectureBST.cpp`**: Full BST implementation covering all 12 standard tree operations (total/leaf/non-leaf node counts, min/max, height, and node family relations).
  * **Complexity:** Node Counts & Height: `O(n)` | Min / Max / Family Lookup: `O(log n)` avg, `O(n)` worst
* **`AVLTree.cpp`**: Self-balancing AVL Tree supporting automatic LL, RR, LR, and RL rotations.
  * **Complexity:** Search / Insert / Delete: `O(log n)` guaranteed | Single/Double Rotation: `O(1)`

### 7. Heaps (`07-Heaps/`)

* **`MaxHeap.cpp`**: Array-based Max-Heap maintaining the largest element at the root (`insert`, `deleteMax`, `getMax`).
  * **Complexity:** `getMax`: `O(1)` | `insert` / `deleteMax`: `O(log n)`
* **`MinHeap.cpp`**: Array-based Min-Heap maintaining the smallest element at the root (`insert`, `deleteMin`, `getMin`).
  * **Complexity:** `getMin`: `O(1)` | `insert` / `deleteMin`: `O(log n)`
* **`HeapifyAndHeapSort.cpp`**: In-place `maxHeapify`, bottom-up `buildMaxHeap`, `extractMax`, and `heapSort` algorithms.
  * **Complexity:** `maxHeapify` / `extractMax`: `O(log n)` | `buildMaxHeap`: `O(n)` | `heapSort`: `O(n log n)`

### 8. Graphs (`08-Graphs/`)

* **`GraphAdjMatrix.cpp`**: Directed and undirected Graph representation using an Adjacency Matrix with BFS and DFS traversals.
  * **Complexity:** Add/Remove/Check Edge: `O(1)` | BFS / DFS: `O(V²)` | Space: `O(V²)`
* **`GraphAdjList.cpp`**: Dynamic Adjacency List Graph implementation supporting Breadth-First Search (`BFS`) and Depth-First Search (`DFS`).
  * **Complexity:** Add Edge: `O(1)` | BFS / DFS: `O(V + E)` | Space: `O(V + E)`
* **`DijkstraShortestPath.cpp`**: Weighted Graph implementation finding single-source shortest paths using Dijkstra's algorithm.
  * **Complexity:** Shortest Path (with Min-Priority Queue): `O((V + E) log V)`

## How to Compile & Run

Use any standard C++ compiler (such as `g++`):

```bash
g++ path/to/file.cpp -o program
./program
```