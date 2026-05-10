# ⚡ Time & Space Complexity Cheatsheet

## Big-O Quick Reference

| Complexity | Name | Example |
|-----------|------|---------|
| O(1) | Constant | Array index access, hash map lookup |
| O(log n) | Logarithmic | Binary search, balanced BST |
| O(n) | Linear | Single loop, linear scan |
| O(n log n) | Linearithmic | Merge sort, heap sort |
| O(n²) | Quadratic | Nested loops, bubble sort |
| O(2ⁿ) | Exponential | Recursive Fibonacci, subset generation |
| O(n!) | Factorial | Permutation generation |

---

## Data Structure Operations

| Structure | Access | Search | Insert | Delete |
|-----------|--------|--------|--------|--------|
| Array | O(1) | O(n) | O(n) | O(n) |
| Linked List | O(n) | O(n) | O(1) | O(1) |
| Hash Map | O(1) avg | O(1) avg | O(1) avg | O(1) avg |
| BST (balanced) | O(log n) | O(log n) | O(log n) | O(log n) |
| Stack / Queue | O(n) | O(n) | O(1) | O(1) |
| Heap | O(n) | O(n) | O(log n) | O(log n) |

---

## Sorting Algorithms

| Algorithm | Best | Average | Worst | Space |
|-----------|------|---------|-------|-------|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) |
| Counting Sort | O(n+k) | O(n+k) | O(n+k) | O(k) |

---

## Common Patterns & Their Complexity

| Pattern | Time | Space | Use Case |
|---------|------|-------|----------|
| Two Pointers | O(n) | O(1) | Sorted array problems |
| Sliding Window | O(n) | O(k) | Subarray / substring problems |
| Binary Search | O(log n) | O(1) | Sorted array, search space |
| BFS | O(V+E) | O(V) | Shortest path, level order |
| DFS | O(V+E) | O(V) | Tree traversal, backtracking |
| Dynamic Programming | Varies | Varies | Optimization, counting |
| Kadane's (Max Subarray) | O(n) | O(1) | Maximum subarray sum |
| Prefix Sum | O(n) build, O(1) query | O(n) | Range sum queries |

---

## Interview Complexity Targets

When solving problems, aim for:
- **Easy problems**: O(n) time, O(1) or O(n) space
- **Medium problems**: O(n log n) time or better
- **Hard problems**: O(n log n) to O(n²) depending on constraints

> Rule of thumb: If n ≤ 10⁸, need O(n) or O(n log n). If n ≤ 10⁴, O(n²) is acceptable.
