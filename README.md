# DSA Activity — C Program: Graph Traversal Using BFS (Breadth-First Search)

A simple **Data Structures & Algorithms (DSA)** activity program written in **C** that
traverses a graph using **BFS (Breadth-First Search)** and prints the shortest route
between a start vertex and a goal vertex.

## Graph used

The graph has 5 vertices, labelled `A B C D E` (mapped to indices `0 1 2 3 4`) and is
stored as an adjacency matrix:

```
      A  B  C  D  E
   A  0  1  1  0  0
   B  1  0  0  1  1
   C  1  0  0  1  1
   D  0  1  1  0  0
   E  0  1  1  0  0
```

```
          A
         / \
        B   C
       / \ / \
      D   E
```

Edges: `A-B`, `A-C`, `B-D`, `B-E`, `C-D`, `C-E`
(`B` and `C` are both connected to `D` and to `E`; there is no `B-C` or `D-E` edge).

## How it works

1. `visited[]` tracks which vertices are already reached.
2. `parent[]` remembers *how* each vertex was reached, so the path can be rebuilt.
3. `queue[]` holds the frontier — BFS uses a plain array with `front` and `rear`
   indices (FIFO), so vertices are explored level by level.
4. When the goal is found, the program walks backwards through `parent[]` from the
   goal to the start, then prints the path in reverse order.

If the goal is never reached, `visited[goal] == 0` and the program prints
`Route not found.`

## Compile & run

```bash
gcc bfs_graph.c -o bfs_graph
./bfs_graph
```

## Sample output

```
Route: A B D
```

`main()` calls `BFS(0, 3)`, i.e. find the route from **A** to **D**.
The shortest route is `A -> B -> D` (2 edges).

## Complexity

| Resource | Cost |
| --- | --- |
| Time  | `O(V²)` with an adjacency matrix |
| Space | `O(V)` for the queue, `visited`, and `parent` arrays |

## Files

| File | Description |
| --- | --- |
| `bfs_graph.c` | BFS graph traversal and route printing (the activity program) |
| `README.md` | This documentation |
