# Data Structures and Algorithms

A collection of data structure and algorithm examples implemented primarily in C, with some tree examples in C++.

## Topics and examples

- [Arrays](Arrays/README.md) — reserved for array examples (none are currently implemented).
- [Linked Lists](Linked-Lists/README.md) — singly, doubly, and circular linked lists.
- [Stacks](Stacks/README.md) — stack implementation and infix-to-postfix conversion.
- [Queues](Queues/README.md) — array, linked-list, stack-based, circular queue, and deque examples.
- [Sorting](Sorting/README.md) — quick sort and merge sort.
- [Trees](Tree/README.md) — binary tree traversals, BST, and AVL tree operations.

## Repository structure

```text
Data-Structure-Algorithms/
├── Arrays/
├── Linked-Lists/
├── Queues/
├── Sorting/
├── Stacks/
├── Tree/
└── README.md
```

Each topic folder has a README listing its examples. These are learning examples; review and test an implementation before relying on it in production.

## Compile and run

Compile a C example with GCC, for example:

```bash
gcc Linked-Lists/SinglyLinkedList.c -o singly-linked-list
./singly-linked-list
```

Compile a C++ example with G++, for example:

```bash
g++ Tree/BinarySearchTreeOperations.cpp -o bst
./bst
```

## Contributing

Add new examples to the relevant topic folder, use descriptive filenames, and update that folder's README. Include a short explanation and complexity notes when applicable.

## Author

[Pratik Shete](https://github.com/pratikShete001)
