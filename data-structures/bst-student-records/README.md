# Binary Search Tree — Student Records (C++)

Implements a Binary Search Tree (BST) to store and efficiently search student records by ID. Demonstrates BST construction, traversal, search, insertion, and deletion.

## Tech Stack

- **Language:** C++17
- **Concepts:** BST, recursion, dynamic memory, pointers

## Key Concepts

- BST node structure: student ID (key), student name (value), left/right child pointers
- **Insert**: maintains BST ordering property
- **Search**: O(log n) average-case lookup by student ID
- **Inorder traversal**: yields students sorted by ID
- **Delete**: handles three cases (leaf, one child, two children with successor replacement)

## Project Structure

```
cpp-bst-student-records/
├── main.cpp
├── BinarySearchTree.h
└── BinarySearchTree.cpp
```

## How to Build & Run

Requires a C++17-compatible compiler (GCC 9+ or Clang 10+). No external libraries required — standard library only.

```bash
g++ -std=c++17 -o bst_students main.cpp BinarySearchTree.cpp
./bst_students
```

## BST Time Complexity

| Operation | Average | Worst (unbalanced) |
|-----------|---------|-------------------|
| Insert    | O(log n) | O(n) |
| Search    | O(log n) | O(n) |
| Delete    | O(log n) | O(n) |
| Inorder   | O(n)    | O(n) |
