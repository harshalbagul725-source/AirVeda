# Data Structures Practicals

Twelve standalone C programs based on the attached practicals PDF. Each
practical is in its own numbered source file.

## Programs

1. `01_array_stack.c` — Array-based stack
2. `02_hash_linear_probing.c` — Hash table with linear probing
3. `03_insertion_sort.c` — Insertion sort
4. `04_merge_sort.c` — Merge sort
5. `05_quick_sort.c` — Quick sort
6. `06_postfix_evaluation.c` — Postfix expression evaluation
7. `07_circular_queue.c` — Circular queue
8. `08_deque.c` — Double-ended queue
9. `09_queue_two_stacks.c` — Queue using two stacks
10. `10_linked_list_stack.c` — Stack using a linked list
11. `11_binary_tree_traversals.c` — Binary tree traversals
12. `12_graph_bfs_dfs.c` — Graph traversal with BFS and DFS

Compile and run a program with a C compiler, for example:

```sh
gcc -std=c11 -Wall -Wextra 01_array_stack.c -o array_stack
./array_stack
```

Programs that use variable-length arrays (such as the sorting examples) need
compiler support for that C feature.
