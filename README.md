# AVL Tree Insertion and Balancing

## 1. Project Description

This project implements an **AVL Tree** using C++. An AVL Tree is a self-balancing Binary Search Tree (BST) in which the height difference between the left and right subtrees of any node is at most one.

The program inserts new elements into the tree, checks for imbalance, and automatically performs rotations to restore the AVL property.

## 2. Features

- Inserts elements using Binary Search Tree rules.
- Updates node heights after insertion.
- Calculates the balance factor of each node.
- Detects and corrects the four AVL imbalance cases:
  - **LL (Left-Left):** Right rotation.
  - **RR (Right-Right):** Left rotation.
  - **LR (Left-Right):** Left rotation followed by right rotation.
  - **RL (Right-Left):** Right rotation followed by left rotation.
- Prevents duplicate values from being inserted.
- Displays inorder and preorder traversals.
- Displays the final tree structure and its height.

## 3. Project Files

| File | Description |
|---|---|
| `avl_insertion.cpp` | C++ source code for AVL insertion and balancing. |
| `AVL_Insertion_Flowchart.docx` | Flowchart illustrating the insertion and balancing process. |
| `screenshots/` | Evidence of program execution. |

## 4. How to Compile and Run

Ensure that a C++ compiler such as G++ is installed.

Compile the program:

```bash
g++ -std=c++17 -Wall -Wextra avl_insertion.cpp -o avl
```

Run the executable:

```bash
./avl
```

## 5. Sample Test

The program can be tested using the following initial elements:

```text
40 30 50 20 60 35 45 46 41 70
```

Insert the additional element:

```text
44
```

The input sequence is:

```text
10
40 30 50 20 60 35 45 46 41 70
44
```

## 6. Expected Results

**Inorder Traversal:**

```text
20 30 35 40 41 44 45 46 50 60 70
```

**Preorder Traversal with Balance Factors:**

```text
45(BF:0) 40(BF:0) 30(BF:0) 20(BF:0)
35(BF:0) 41(BF:-1) 44(BF:0) 50(BF:-1)
46(BF:0) 60(BF:-1) 70(BF:0)
```

The resulting tree has a height of 4.

## 7. Time Complexity

| Operation | Time Complexity |
|---|---|
| Searching for an insertion position | O(log n) |
| Insertion and rebalancing | O(log n) |
| Single rotation | O(1) |
| Inorder traversal | O(n) |

AVL trees maintain logarithmic height, allowing efficient insertion and searching.

## 8. Execution Evidence

A terminal screenshot showing the program being compiled and executed is included in the `screenshots` directory.

## 9. Conclusion

The project demonstrates how AVL Trees maintain balance during insertion. By updating node heights, calculating balance factors, and applying the appropriate rotations, the implementation preserves the AVL property and maintains efficient tree operations.
