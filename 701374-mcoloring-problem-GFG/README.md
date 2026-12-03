# [M-Coloring Problem](https://www.geeksforgeeks.org/problems/m-coloring-problem-1587115620/1)
## Medium
Given an undirected graph consisting of V vertices numbered from 0 to V - 1, represented by an adjacency list adj[][],&nbsp;and an integer m, check whether the graph can be colored using at most m different colors such that no two adjacent vertices have the same color.Note: The graph may be connected or disconnected.Examples:Input: adj[][] = [[1, 3, 2], [0, 3], [3, 0], [1, 2, 0]], m = 3
Output: true
Explanation: It is possible to color the given graph using 3 colors, for example, one of the possible ways vertices can be colored as follows:Vertex 0: Color 1
Vertex 1: Color 2
Vertex 2: Color 2
Vertex 3: Color 3
Input: adj[][] = [[1, 2], [0, 2], [0, 1]], m = 2
Output: falseExplanation: It is not possible to color the given graph using only 2 colors because vertices 0, 1, and 2 form a triangle.