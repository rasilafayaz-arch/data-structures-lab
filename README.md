<div align="center">

# Data Structures Lab

**Data Structures and Algorithms lab exercises done as part of the 3rd semester lab, Department of Computer Science and Engineering, IUST**

![Language](https://img.shields.io/badge/language-C11-00599C?logo=c&logoColor=white)
![Programs](https://img.shields.io/badge/programs-40-success)
![Compiler](https://img.shields.io/badge/compiler%20warnings-none-brightgreen)
![License](https://img.shields.io/badge/license-MIT-lightgrey)

*Data Structures Lab Manual, 3rd Semester, Department of Computer Science Engineering, Islamic University of Science and Technology (IUST)*

</div>

---

## Overview

A complete collection of the Data Structures laboratory experiments. All programs live together in the [`programs/`](./programs) folder, numbered in lab-manual order, and each one is a standalone C file.

- **40 programs** covering arrays, strings, recursion, linked lists, stacks, queues, trees, graphs, searching and sorting.
- **Menu-driven** programs with input validation and clear prompts.
- **Memory-safe:** allocations are checked and freed before exit.
- **Warning-free** under `gcc -std=c11 -Wall -Wextra`.
- **No dependencies** beyond the C standard library.

## Repository Structure

```text
data-structures-lab/
├── README.md
├── LICENSE
├── Makefile
├── .gitignore
└── programs/
    ├── 01_array_creation_and_display.c
    ├── 02_array_insert_at_end.c
    ├── ...
    └── 40_dijkstra.c
```

## Getting Started

**Prerequisites:** `gcc` or `clang` with C11 support; `make` is optional.

```bash
# Build all programs into ./build
make

# Build and run one experiment by number
make run P=26

# Remove build output
make clean
```

Compile a single program manually:

```bash
gcc -std=c11 -Wall -Wextra -o bst programs/26_binary_search_tree.c
./bst
```

## Experiments

### Arrays & Strings

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 1 | Array Creation and Display | Arrays store elements of the same type in contiguous memory. | Time O(n), Space O(n) | [`01_array_creation_and_display.c`](./programs/01_array_creation_and_display.c) |
| 2 | Insertion at the End of an Array | Insertion at the end places the new item at the index equal to the current logical size and then increments the size. | Time O(1), Space O(1) | [`02_array_insert_at_end.c`](./programs/02_array_insert_at_end.c) |
| 3 | Deletion at the End of an Array | Deletion at the end is performed by reducing the logical size by one. | Time O(1), Space O(1) | [`03_array_delete_at_end.c`](./programs/03_array_delete_at_end.c) |
| 4 | Insertion at the Beginning of an Array | Existing elements are shifted one position to the right, from the last valid element towards index 0, after which the new element is placed at index 0. | Time O(n), Space O(1) | [`04_array_insert_at_beginning.c`](./programs/04_array_insert_at_beginning.c) |
| 5 | Deletion at the K-th Position of an Array | Deleting from a given position requires shifting every later element one position to the left and decrementing the logical size. | Time O(n), Space O(1) | [`05_array_delete_at_kth_position.c`](./programs/05_array_delete_at_kth_position.c) |
| 6 | String Operations Without Library Functions | Demonstrates length, copy, concatenation, reversal and lexicographic comparison on character arrays using hand-written routines. | Time O(n) per operation | [`06_string_operations.c`](./programs/06_string_operations.c) |
| 7 | Search for All Occurrences of a Target | A linear scan locates every occurrence of a target value. | Time O(n), Space O(k) for k matches | [`07_search_all_occurrences.c`](./programs/07_search_all_occurrences.c) |
| 8 | Substring Search | Substring search checks whether a pattern occurs contiguously inside a larger string. | Time O(n*m), Space O(1) | [`08_substring_search.c`](./programs/08_substring_search.c) |
| 10 | Deletion at the Beginning of an Array | Deletion at the beginning shifts every remaining element one place to the left and decreases the logical size by one. | Time O(n), Space O(1) | [`10_array_delete_at_beginning.c`](./programs/10_array_delete_at_beginning.c) |

### Searching

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 21 | Linear Search | Linear search examines elements sequentially until the target is found or the array is exhausted. | Time O(n), Space O(1) | [`21_linear_search.c`](./programs/21_linear_search.c) |
| 22 | Binary Search | Binary search repeatedly halves the search interval and therefore requires a sorted array. | Time O(log n), Space O(1) | [`22_binary_search.c`](./programs/22_binary_search.c) |

### Recursion

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 9 | Indirect Recursion | Indirect recursion occurs when one function calls another and the second eventually calls the first. | Depth O(n) | [`09_indirect_recursion.c`](./programs/09_indirect_recursion.c) |
| 14 | Ackermann Function Using Recursion | The Ackermann function is a classic example of very deep recursion and non-primitive-recursive growth, defined by three recursive cases. | Grows faster than any primitive recursive function | [`14_ackermann_function.c`](./programs/14_ackermann_function.c) |
| 15 | Fibonacci Series Using Recursion | The Fibonacci sequence is defined by F(0)=0, F(1)=1 and F(n)=F(n-1)+F(n-2). | Time O(2^n), Space O(n) | [`15_fibonacci_recursion.c`](./programs/15_fibonacci_recursion.c) |
| 16 | Factorial Using Recursion | Factorial is defined recursively as 0! = 1 and n! = n * (n-1)!. | Time O(n), Space O(n) | [`16_factorial_recursion.c`](./programs/16_factorial_recursion.c) |

### Linked Lists

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 11 | Singly Linked List Operations and Sorting | A singly linked list stores data in nodes connected by next pointers. | Insert at head O(1), insert at end O(n), sort O(n^2) | [`11_singly_linked_list.c`](./programs/11_singly_linked_list.c) |
| 12 | Doubly Linked List Operations | A doubly linked list maintains both previous and next links, allowing traversal in both directions and insertion/deletion with consistent links on both sides. | Insert at head O(1), others O(n) | [`12_doubly_linked_list.c`](./programs/12_doubly_linked_list.c) |
| 13 | Circular Singly Linked List Operations | In a circular singly linked list the last node points back to the first node, so traversal stops when the traversal pointer reaches the head again. | Insert/delete at ends O(n), at position O(n) | [`13_circular_linked_list.c`](./programs/13_circular_linked_list.c) |
| 23 | Circular Singly Linked List - Alternate Implementation | An alternative implementation of the circular singly linked list in which the node-creation helpers read the data themselves. | Insert/delete at ends O(n), at position O(n) | [`23_circular_linked_list_alt.c`](./programs/23_circular_linked_list_alt.c) |

### Stacks & Queues

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 17 | Stack Using Array | A stack is a LIFO data structure. | Push/Pop/Peek O(1) | [`17_stack_using_array.c`](./programs/17_stack_using_array.c) |
| 18 | Stack Using Linked List | A linked-list stack implements LIFO behaviour by inserting and removing nodes at the head, so it can grow dynamically subject to available memory. | Push/Pop/Peek O(1) | [`18_stack_using_linked_list.c`](./programs/18_stack_using_linked_list.c) |
| 19 | Queue Using Linked List | A queue follows FIFO order. | Enqueue/Dequeue O(1) | [`19_queue_using_linked_list.c`](./programs/19_queue_using_linked_list.c) |
| 20 | Circular Queue Using Array | A circular queue reuses freed array positions by wrapping front and rear indices with modulo arithmetic. | Enqueue/Dequeue O(1) | [`20_circular_queue_array.c`](./programs/20_circular_queue_array.c) |

### Trees

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 24 | Binary Tree Using Array | A binary tree can be stored in an array using index relationships (children of i at 2i+1 and 2i+2). | Insert/Delete O(1), traversal O(MAX) | [`24_binary_tree_array.c`](./programs/24_binary_tree_array.c) |
| 25 | Binary Tree Using Linked Nodes | A linked binary tree stores each node with left and right child pointers. | Insert O(n), traversals O(n) | [`25_binary_tree_linked.c`](./programs/25_binary_tree_linked.c) |
| 26 | Binary Search Tree | A BST keeps smaller values in the left subtree and larger values in the right subtree, supporting recursive insertion, deletion and sorted inorder traversal. | Average O(log n), worst case O(n) | [`26_binary_search_tree.c`](./programs/26_binary_search_tree.c) |

### Graphs

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 27 | Graph Representation Using Adjacency List | An adjacency list represents each vertex by a linked list of its adjacent vertices. | Space O(V+E) | [`27_graph_adjacency_list.c`](./programs/27_graph_adjacency_list.c) |
| 28 | Graph Representation Using Incidence Matrix | An incidence matrix uses rows for vertices and columns for edges. | Space O(V*E) | [`28_graph_incidence_matrix.c`](./programs/28_graph_incidence_matrix.c) |
| 29 | Graph Using Adjacency Matrix with BFS and DFS | An adjacency matrix stores whether pairs of vertices are adjacent. | Traversal O(V^2), Space O(V^2) | [`29_graph_bfs_dfs.c`](./programs/29_graph_bfs_dfs.c) |
| 38 | Prim's Minimum Spanning Tree Algorithm | Prim's algorithm grows a minimum spanning tree from a chosen start vertex by repeatedly selecting the minimum-weight edge connecting the tree to an unvisited vertex. | Time O(V*E) as implemented, Space O(V+E) | [`38_prims_mst.c`](./programs/38_prims_mst.c) |
| 39 | Kruskal's Minimum Spanning Tree Algorithm | Kruskal's algorithm sorts edges by weight and adds the lightest edge that does not form a cycle. | Time O(E log E), Space O(V+E) | [`39_kruskals_mst.c`](./programs/39_kruskals_mst.c) |
| 40 | Dijkstra's Shortest Path Algorithm | Dijkstra's algorithm repeatedly selects the unvisited vertex with the smallest tentative distance and relaxes its outgoing edges. | Time O(V^2 + E), Space O(V+E) | [`40_dijkstra.c`](./programs/40_dijkstra.c) |

### Sorting

| # | Experiment | Description | Complexity | Source |
|---|-----------|-------------|-----------|--------|
| 30 | Selection Sort | Selection sort repeatedly selects the smallest remaining element and places it in the next sorted position. | Time O(n^2), Space O(1) | [`30_selection_sort.c`](./programs/30_selection_sort.c) |
| 31 | Insertion Sort | Insertion sort grows a sorted prefix by inserting each next element into its proper position. | Time O(n^2) worst, O(n) best, Space O(1) | [`31_insertion_sort.c`](./programs/31_insertion_sort.c) |
| 32 | Quick Sort | Quick sort partitions an array around a pivot and recursively sorts the two partitions. | Average O(n log n), worst O(n^2), Space O(log n) | [`32_quick_sort.c`](./programs/32_quick_sort.c) |
| 33 | Merge Sort | Merge sort recursively divides the array and merges sorted halves. | Time O(n log n), Space O(n) | [`33_merge_sort.c`](./programs/33_merge_sort.c) |
| 34 | Shell Sort | Shell sort generalises insertion sort by first comparing elements separated by a gap, then reducing the gap until it becomes one. | Depends on gap sequence; O(n^2) for n/2 halving, Space O(1) | [`34_shell_sort.c`](./programs/34_shell_sort.c) |
| 35 | Radix Sort | Radix sort processes non-negative integers digit by digit using a stable counting sort for each decimal place. | Time O(d*(n+b)), Space O(n+b) | [`35_radix_sort.c`](./programs/35_radix_sort.c) |
| 36 | Bucket Sort | Bucket sort distributes values into buckets and reconstructs the sorted output. | Time O(n + k), Space O(k) | [`36_bucket_sort.c`](./programs/36_bucket_sort.c) |
| 37 | Heap Sort | Heap sort builds a max heap and repeatedly moves the maximum element to the end. | Time O(n log n), Space O(1) | [`37_heap_sort.c`](./programs/37_heap_sort.c) |

## Complexity Cheat Sheet

| Algorithm | Best | Average | Worst | Space |
|-----------|------|---------|-------|-------|
| Linear Search | O(1) | O(n) | O(n) | O(1) |
| Binary Search | O(1) | O(log n) | O(log n) | O(1) |
| Selection Sort | O(n^2) | O(n^2) | O(n^2) | O(1) |
| Insertion Sort | O(n) | O(n^2) | O(n^2) | O(1) |
| Quick Sort | O(n log n) | O(n log n) | O(n^2) | O(log n) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) |
| Shell Sort | O(n log n) | gap-dependent | O(n^2) | O(1) |
| Radix Sort | O(d(n+b)) | O(d(n+b)) | O(d(n+b)) | O(n+b) |
| Bucket Sort (counting) | O(n+k) | O(n+k) | O(n+k) | O(k) |
| BFS / DFS (matrix) | O(V^2) | O(V^2) | O(V^2) | O(V) |
| Kruskal | O(E log E) | O(E log E) | O(E log E) | O(V+E) |
| Dijkstra (array) | O(V^2) | O(V^2) | O(V^2) | O(V) |

## Contributing

Issues and pull requests are welcome. Keep each program self-contained and make sure it compiles cleanly with `-Wall -Wextra`.

## License

Released under the [MIT License](./LICENSE).

## Acknowledgements

Based on the Data Structures Lab Manual of the Department of Computer Science Engineering, IUST.
