# [Minimum Weight Cycle](https://www.geeksforgeeks.org/problems/minimum-weight-cycle/1)
## Hard
Given an undirected and weighted graph represented by an adjacency list adj[][][], where adj[u] contains pairs [v, w] representing an edge between vertices u and v with weight w.Find the minimum weight cycle in the graph and return its total weight.Note: The graph is guaranteed to contain at least one cycle.Examples:Input: adj[][][] = [[[1, 2], [4, 3]], [[0, 2], [2, 2], [3, 1], [4, 1]], [[1, 2], [3, 4]], [[1, 1], [2, 4]], [[1, 1], [0, 3]]]Output: 6
Explanation: Minimum-weighted cycle is  0 -&gt; 1 -&gt; 4 -&gt; 0 with a total weight of 6(2 + 1 + 3).Input: adj[][][] = [[[1, 3], [4, 1]], [[0, 3], [2, 2], [4, 2], [3, 1]], [[1, 2], [3, 3]], [[1, 1], [4, 2], [2, 3]], [[0, 1], [1, 2], [3, 2]]]
Output: 5
Explanation: Minimum-weighted cycle is  1 -&gt; 3 -&gt; 4 -&gt; 1 with a total weight of 5(1 + 2 + 2).
