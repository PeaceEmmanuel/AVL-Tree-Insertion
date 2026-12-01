# AVL Tree Insertion and Balancing

## 1. Introduction

This project implements an AVL Tree using C++. An AVL Tree is a self-balancing Binary Search Tree (BST) in which the height difference between the left and right subtrees of any node is at most one.

The main objective is to insert new elements, check whether insertion causes an imbalance, and automatically correct any imbalance using appropriate tree rotations.

## 2. Objectives

- Implement insertion of new elements into an AVL Tree.
- Update the height of nodes after insertion.
- Calculate the balance factor of each node.
- Detect imbalance in the AVL Tree.
- Identify the type of imbalance.
- Apply the appropriate rotation to restore balance.

## 3. Balance Factor

The balance factor of a node is calculated using:

\[
BF = Height(Left Subtree) - Height(Right Subtree)
\]

A node is balanced when its balance factor is -1, 0, or +1.

A node becomes imbalanced when its balance factor is greater than +1 or less than -1.

## 4. AVL Imbalance Cases and Corrections

The implementation handles the four possible AVL imbalance cases:

| Case | Description | Correction |
|---|---|---|
| LL | Left-Left imbalance | Right rotation |
| RR | Right-Right imbalance | Left rotation |
| LR | Left-Right imbalance | Left rotation followed by right rotation |
| RL | Right-Left imbalance | Right rotation followed by left rotation |

## 5. Project Files

| File | Description |
|---|---|
| `avl_insertion.cpp` | C++ source code implementing AVL insertion and balancing. |
| `AVL_Insertion_Flowchart.docx` | Flowchart illustrating the AVL insertion and balancing algorithm. |

## 6. Requirements

- G++ compiler
- C++17 support
- Linux terminal or another compatible command-line environment

## 7. Compilation and Execution

Compile the program using:

```bash
g++ -std=c++17 -Wall -Wextra avl_insertion.cpp -o avl
```

Run the executable:

```bash
./avl
```

The program prompts the user to enter the number of initial elements, the elements themselves, and a new element to insert.

It then performs insertion, checks for imbalance, and applies the appropriate rotation when necessary.

## 8. Testing

The program can be tested using the following insertion sequences:

| Case | Initial Elements | New Element |
|---|---|---|
| LL | 30, 20, 10 | 5 |
| RR | 10, 20, 30 | 40 |
| LR | 30, 10, 20 | 25 |
| RL | 10, 30, 20 | 25 |

These test cases demonstrate the detection and correction of all four AVL imbalance cases.

## 9. Time Complexity

| Operation | Time Complexity |
|---|---|
| Searching for insertion position | O(log n) |
| Insertion and rebalancing | O(log n) |
| Single rotation | O(1) |
| Tree traversal | O(n) |

## 10. Conclusion
The project demonstrates how an AVL Tree maintains balance during insertion. By updating node heights, calculating balance factors, detecting imbalance, and applying appropriate rotations, the implementation preserves the AVL property and supports efficient tree operations.
