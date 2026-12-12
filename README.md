# Data Structures in C++

![Language](https://img.shields.io/badge/language-C%2B%2B-00599C?logo=c%2B%2B&logoColor=white)
![Topics](https://img.shields.io/badge/topics-data%20structures%20%26%20algorithms-blue)
![Files](https://img.shields.io/badge/implementations-26-success)

A structured collection of C++ implementations of core data structures, memory basics, and classic algorithmic applications. Every implementation is a self-contained, runnable `.cpp` file with a demo `main()`, and every entry below includes a time-complexity reference.

---

## Table of Contents

- [Repository Structure](#repository-structure)
- [Quick Reference](#quick-reference)
- [Getting Started](#getting-started)
- [Contents in Detail](#contents-in-detail)
  - [1. C++ Basics](#1-c-basics-01-basics)
  - [2. Array-Based Lists](#2-array-based-lists-02-arrays-and-lists)
  - [3. Linked Lists](#3-linked-lists-03-linked-lists)
  - [4. Stacks & Applications](#4-stacks--applications-04-stacks)
  - [5. Queues](#5-queues-05-queues)
  - [6. Trees](#6-trees-06-trees)
  - [7. Heaps](#7-heaps-07-heaps)
  - [8. Graphs](#8-graphs-08-graphs)
- [Complexity Cheat Sheet](#complexity-cheat-sheet)
- [Suggested Learning Path](#suggested-learning-path)
- [Notes](#notes)

---

## Repository Structure

```text
Data-Structure/
├── 01-Basics/              # Pointers, dynamic memory, structs
│   ├── pointer.cpp
│   └── structure.cpp
├── 02-Arrays-and-Lists/    # Array-based list
│   └── ArrayBasedList.cpp
├── 03-Linked-Lists/        # Singly, doubly, circular
│   ├── LinkedList.cpp
│   ├── DoublyLinkedList.cpp
│   └── CircularLinkedList.cpp
├── 04-Stacks/              # Stack implementations + applications
│   ├── stack.cpp
│   ├── StackUsingLinkedList.cpp
│   ├── BalancedParentheses.cpp
│   ├── InfixToPostfix.cpp
│   └── ExpressionEvaluation.cpp
├── 05-Queues/              # Linear, circular, linked, deque, priority
│   ├── queue.cpp
│   ├── circularqueue.cpp
│   ├── LinkedQueue.cpp
│   ├── Deque.cpp
│   └── PriorityQueue.cpp
├── 06-Trees/               # Binary trees, BST, AVL
│   ├── ArrayBinaryTree.cpp
│   ├── BinaryTree.cpp
│   ├── LectureBST.cpp
│   └── AVLTree.cpp
├── 07-Heaps/               # Min/Max heap, heap sort
│   ├── MaxHeap.cpp
│   ├── MinHeap.cpp
│   └── HeapifyAndHeapSort.cpp
├── 08-Graphs/              # Adjacency matrix/list, Dijkstra
│   ├── GraphAdjMatrix.cpp
│   ├── GraphAdjList.cpp
│   └── DijkstraShortestPath.cpp
└── README.md
```

---

## Quick Reference

| # | Topic | Folder | Files |
|---|-------|--------|:-----:|
| 1 | C++ Basics | [`01-Basics`](01-Basics) | 2 |
| 2 | Array-Based Lists | [`02-Arrays-and-Lists`](02-Arrays-and-Lists) | 1 |
| 3 | Linked Lists | [`03-Linked-Lists`](03-Linked-Lists) | 3 |
| 4 | Stacks & Applications | [`04-Stacks`](04-Stacks) | 5 |
| 5 | Queues | [`05-Queues`](05-Queues) | 5 |
| 6 | Trees | [`06-Trees`](06-Trees) | 4 |
| 7 | Heaps | [`07-Heaps`](07-Heaps) | 3 |
| 8 | Graphs | [`08-Graphs`](08-Graphs) | 3 |
|   | **Total** | | **26** |

---

## Getting Started

### Requirements

- A C++ compiler such as `g++`, `clang++`, or MSVC.
- C++11 or newer is recommended (some files use templates, `nullptr`, and STL containers).

### Clone the repository

```bash
git clone https://github.com/mo7ammedwaleed77/Data-Structure.git
cd Data-Structure
```

### Compile and run a file

Each `.cpp` file is independent and has its own `main()`, so compile **one file at a time**.

**Linux / macOS**

```bash
g++ -std=c++17 03-Linked-Lists/LinkedList.cpp -o program
./program
```

**Windows (MinGW / PowerShell)**

```powershell
g++ -std=c++17 03-Linked-Lists/LinkedList.cpp -o program.exe
.\program.exe
```

> **Tip:** do not compile a whole folder with `g++ *.cpp`. Every file defines its own `main()`, so this will fail with a "multiple definition of `main`" error.

---

## Contents in Detail

### 1. C++ Basics (`01-Basics/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`pointer.cpp`](01-Basics/pointer.cpp) | Pointers, memory addressing, and dynamic memory allocation (`new`). | Dereference / Allocation: `O(1)` |
| [`structure.cpp`](01-Basics/structure.cpp) | User-defined `struct` types and arrays of structures. | Member Access: `O(1)` · Array Traversal: `O(n)` |

### 2. Array-Based Lists (`02-Arrays-and-Lists/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`ArrayBasedList.cpp`](02-Arrays-and-Lists/ArrayBasedList.cpp) | Dynamic array-based list supporting insertion, deletion, sequential search, copy construction, and duplicate prevention. | Random Access: `O(1)` · Search / Insert / Delete: `O(n)` |

### 3. Linked Lists (`03-Linked-Lists/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`LinkedList.cpp`](03-Linked-Lists/LinkedList.cpp) | Singly linked list with insertion and deletion at the beginning, end, and by value. | Insert/Delete at Head: `O(1)` · Search / Insert/Delete at Tail or Value: `O(n)` |
| [`DoublyLinkedList.cpp`](03-Linked-Lists/DoublyLinkedList.cpp) | Doubly linked list with bidirectional traversal (`display` and `reverse_display`) and position-based operations. | Insert/Delete at Ends: `O(1)` · Search / Position-Based: `O(n)` |
| [`CircularLinkedList.cpp`](03-Linked-Lists/CircularLinkedList.cpp) | Circular singly linked list where the tail links back to the head, with insertion and deletion at both ends. | Insert at Head/Tail: `O(1)` · Search / Delete at Tail: `O(n)` |

### 4. Stacks & Applications (`04-Stacks/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`stack.cpp`](04-Stacks/stack.cpp) | Fixed-size array-based stack (`push`, `pop`, `peek`). | `push` / `pop` / `peek`: `O(1)` |
| [`StackUsingLinkedList.cpp`](04-Stacks/StackUsingLinkedList.cpp) | Generic, template-based stack built on linked nodes. | `push` / `pop` / `peek`: `O(1)` |
| [`BalancedParentheses.cpp`](04-Stacks/BalancedParentheses.cpp) | Bracket-matching validator using `std::stack`. | Time: `O(n)` · Space: `O(n)` |
| [`InfixToPostfix.cpp`](04-Stacks/InfixToPostfix.cpp) | Infix-to-postfix converter handling operator precedence and associativity. | Time: `O(n)` · Space: `O(n)` |
| [`ExpressionEvaluation.cpp`](04-Stacks/ExpressionEvaluation.cpp) | Multi-digit postfix arithmetic expression evaluator. | Time: `O(n)` · Space: `O(n)` |

### 5. Queues (`05-Queues/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`queue.cpp`](05-Queues/queue.cpp) | Linear array-based queue (`enqueue`, `dequeue`, `peek`). | `enqueue` / `dequeue` / `peek`: `O(1)` |
| [`circularqueue.cpp`](05-Queues/circularqueue.cpp) | Circular array-based queue that reuses freed front slots. | `enqueue` / `dequeue` / `peek`: `O(1)` |
| [`LinkedQueue.cpp`](05-Queues/LinkedQueue.cpp) | Generic, template-based queue built on linked nodes. | `enqueue` / `dequeue` / `peek`: `O(1)` |
| [`Deque.cpp`](05-Queues/Deque.cpp) | Double-ended queue with insertion and deletion at both front and rear. | Insert/Delete at Front & Rear: `O(1)` |
| [`PriorityQueue.cpp`](05-Queues/PriorityQueue.cpp) | Array-based priority queue; the highest-priority item is dequeued first. | Enqueue (sorted insert): `O(n)` · Dequeue / Peek: `O(1)` |

### 6. Trees (`06-Trees/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`ArrayBinaryTree.cpp`](06-Trees/ArrayBinaryTree.cpp) | Sequential array-based binary tree (`2n+1`, `2n+2`) with parent, child, and sibling lookup. | Parent / Child / Sibling Lookup: `O(1)` |
| [`BinaryTree.cpp`](06-Trees/BinaryTree.cpp) | Binary Search Tree (BST) with insertion, search, node deletion (0, 1, or 2 children), and traversals (pre-order, in-order, post-order, level-order BFS). | Search / Insert / Delete: `O(log n)` avg, `O(n)` worst · Traversals: `O(n)` |
| [`LectureBST.cpp`](06-Trees/LectureBST.cpp) | Full BST covering the 12 standard tree operations: total, leaf, and non-leaf node counts, min/max, height, and node family relations. | Counts & Height: `O(n)` · Min / Max / Family Lookup: `O(log n)` avg, `O(n)` worst |
| [`AVLTree.cpp`](06-Trees/AVLTree.cpp) | Self-balancing AVL tree with automatic LL, RR, LR, and RL rotations. | Search / Insert / Delete: `O(log n)` guaranteed · Rotation: `O(1)` |

### 7. Heaps (`07-Heaps/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`MaxHeap.cpp`](07-Heaps/MaxHeap.cpp) | Array-based max-heap keeping the largest element at the root (`insert`, `deleteMax`, `getMax`). | `getMax`: `O(1)` · `insert` / `deleteMax`: `O(log n)` |
| [`MinHeap.cpp`](07-Heaps/MinHeap.cpp) | Array-based min-heap keeping the smallest element at the root (`insert`, `deleteMin`, `getMin`). | `getMin`: `O(1)` · `insert` / `deleteMin`: `O(log n)` |
| [`HeapifyAndHeapSort.cpp`](07-Heaps/HeapifyAndHeapSort.cpp) | In-place `maxHeapify`, bottom-up `buildMaxHeap`, `extractMax`, and `heapSort`. | `maxHeapify` / `extractMax`: `O(log n)` · `buildMaxHeap`: `O(n)` · `heapSort`: `O(n log n)` |

### 8. Graphs (`08-Graphs/`)

| File | Description | Complexity |
|------|-------------|------------|
| [`GraphAdjMatrix.cpp`](08-Graphs/GraphAdjMatrix.cpp) | Directed and undirected graph using an adjacency matrix, with BFS and DFS traversals. | Add/Remove/Check Edge: `O(1)` · BFS / DFS: `O(V²)` · Space: `O(V²)` |
| [`GraphAdjList.cpp`](08-Graphs/GraphAdjList.cpp) | Adjacency-list graph with Breadth-First Search (BFS) and Depth-First Search (DFS). | Add Edge: `O(1)` · BFS / DFS: `O(V + E)` · Space: `O(V + E)` |
| [`DijkstraShortestPath.cpp`](08-Graphs/DijkstraShortestPath.cpp) | Weighted graph with single-source shortest paths using Dijkstra's algorithm and a min-priority queue. | `O((V + E) log V)` |

---

## Complexity Cheat Sheet

Typical costs for the structures implemented in this repository (`n` = number of elements).

| Data Structure | Access | Search | Insert | Delete |
|----------------|:------:|:------:|:------:|:------:|
| Array-Based List | `O(1)` | `O(n)` | `O(n)` | `O(n)` |
| Singly Linked List | `O(n)` | `O(n)` | `O(1)` head · `O(n)` tail | `O(1)` head · `O(n)` tail |
| Doubly Linked List | `O(n)` | `O(n)` | `O(1)` ends | `O(1)` ends |
| Stack | `O(1)` top | `O(n)` | `O(1)` | `O(1)` |
| Queue / Circular / Linked | `O(1)` front | `O(n)` | `O(1)` | `O(1)` |
| Priority Queue (sorted array) | `O(1)` highest | `O(n)` | `O(n)` | `O(1)` |
| Binary Search Tree | n/a | `O(log n)` avg · `O(n)` worst | `O(log n)` avg · `O(n)` worst | `O(log n)` avg · `O(n)` worst |
| AVL Tree | n/a | `O(log n)` | `O(log n)` | `O(log n)` |
| Binary Heap | `O(1)` root | `O(n)` | `O(log n)` | `O(log n)` |

---

## Suggested Learning Path

If you are using this repository to study, this order builds each topic on the previous one:

1. **Basics**: pointers and structs, the foundation for everything that follows.
2. **Array list → Linked lists**: contiguous vs. linked memory.
3. **Stacks → Queues**: restricted-access structures, then their applications (expression conversion and evaluation).
4. **Trees → BST → AVL**: hierarchical data, then balancing.
5. **Heaps**: priority-based structures and heap sort.
6. **Graphs → Dijkstra**: traversals, then shortest paths.

---

## Notes

- Each file is a standalone learning example: it includes a `main()` that demonstrates the structure, and prints its output to the console.
- Complexities are stated for the implementations in this repository; they follow standard textbook analysis.
- Contributions, suggestions, and issue reports are welcome. Feel free to open an issue or a pull request.
