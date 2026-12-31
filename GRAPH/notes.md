| 200  | Number of Islands            | DFS + Visited Array    |
| 207  | Course Schedule              | DFS + Cycle Detection  |
| 210  | Course Schedule II           | DFS + Topological Sort |
| 733  | Flood Fill                   | DFS + Matrix Traversal |
| 1971 | Find if Path Exists in Graph | DFS + Graph Traversal  |

## DFS + Visited Array
- LC 200 – Number of Islands

**Learning**
- Used DFS to explore connected land cells.
- Maintained a separate visited matrix.
- Explored all four directions: Up, Down, Left and Right.
- Every unvisited land cell starts a new island.
- Marked cells as visited to avoid counting the same island again.

DFS + Cycle Detection

LC 207 – Course Schedule

**Learning**
Represented courses using an adjacency list.
Used DFS to explore prerequisite relationships.
Maintained three states using a visited array:

0 → Unvisited
1 → Currently in DFS path
2 → Completely processed
If DFS encounters a node with state 1, a cycle exists.
If a cycle exists, completing all courses is impossible.
If no cycle exists, all courses can be completed.

## DFS + Topological Sort
- LC 207 – Course Schedule
- LC 210 – Course Schedule II

**Learning**

- Used DFS to perform topological sorting.
- Maintained three states: 0 (Unvisited), 1 (Currently Visiting), 2 (Completed).
- Detected a cycle when DFS encountered a node with state 1.
- Added each node to the answer after all its neighbours were processed.
- Reversed the answer to obtain the valid course ordering.
- Returned an empty array if a cycle was detected.

## DFS + Matrix Traversal
- LC 733 – Flood Fill

**Learning**

- Used DFS to explore connected pixels with the same original color.
- Started traversal from the given source coordinates (sr, sc).
- Explored four directions: Up, Down, Left and Right.
- Changed the pixel color before visiting neighbouring cells.
- Used the updated color to prevent revisiting cells.
- Handled the case where the original color and new color are identical.

## DFS + Graph Traversal
- LC 1971 – Find if Path Exists in Graph

**Learning**
- Built an adjacency list to represent the undirected graph.
- Used DFS starting from the source node to explore reachable nodes.
- Maintained a visited array to avoid revisiting nodes and getting stuck in cycles.
- Checked whether the destination node is reachable from the source.
- Returned true if a path exists; otherwise, returned false.

**Complexity**
- Time: O(m × n)
- Space: O(m × n)

| LC 200  | O(m × n) | O(m × n) |
| LC 207  | O(V + E) | O(V + E) |
| LC 210  | O(V + E) | O(V + E) |
| LC 733  | O(m × n) | O(m × n) |
| LC 1971 | O(V + E) | O(V + E) |