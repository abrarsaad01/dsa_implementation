# dsa_implementation

A collection of Data Structures and Algorithms implementations in C++, covering common structures and algorithms from searching and sorting to trees, graphs, and heaps.

## Structure

| Folder / File | Topic | Contents |
|---|---|---|
| `Heap/` | Heaps | Max heap |
| `Searching/` | Searching | Binary search |
| `Stack/` | Stacks | Stack implementation |
| `Tree/` | Trees | Binary search tree |
| `queue/` | Queues & linked lists | Circular queue, linear queue, linked list |
| `bfs&dfs/` | Graphs | BFS, DFS |
| `fibonacci/` | Recursion | Fibonacci (pure recursion) |
| `problems/` | Practice problems | Nth root, pattern matching, palindrome check, abstract data type demo |
| Root-level `.cpp` files | Misc | Standalone copies (`stack.cpp`, `bfs.cpp`, `binary_search.cpp`, `circular_queue.cpp`, `linear_queue.cpp`, `nth root.cpp`) |

> Note: some files exist both at the repo root and inside a topic folder (e.g. `stack.cpp` / `Stack/stack.cpp`). These appear to be duplicates from reorganizing the repo — check both if one seems out of date.

## Requirements

- A C++ compiler (g++ or clang++)

## Building and Running

Each file is standalone. Compile and run any file directly, for example:

```bash
g++ Tree/binarySearchTree.cpp -o bst
./bst
```

```bash
g++ "bfs&dfs/bfs.cpp" -o bfs
./bfs
```

## Notes

- Each `.cpp` file demonstrates one concept independently — there's no shared build system or single entry point across the repo.
- Some file and folder names contain spaces or special characters (e.g. `nth root.cpp`, `bfs&dfs/`); quote paths accordingly when compiling from the shell.

## License

No license specified. All rights reserved by the author unless stated otherwise.
