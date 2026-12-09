# Codeforces Round 1120 (Div. 2) — Problem A: Min Max Game

- **Problem Link:** [Codeforces 2241A - Divide and Conquer](https://codeforces.com/problemset/problem/2263/A)
- **Difficulty Rating:** `800`
- **Tags:** `games`

## Problem Statement Summary
Bessie and Elsie are playing a game on binary $a of length n$. The players alternate turns, with Bessie moving first. On Bessie's turn, she chooses two adjacent elements $x and y$ and replaces them with the single value **max($x,y$)**.

On Elsie's turn, she chooses two adjacent elements $x and y$ and replaces them with the single value **min($x,y$)**.

After each move, the length of the array decreases by **1**. The game ends when only one element remains. Bessie wins if the final element is **1**, and Elsie wins if the final element is **0**.

Assuming both players play optimally, determine who wins.

## Key Observation & Intuition
Understanding Calculation Flow **1** with Elsie's Road Allocation
1. Counting the total number of 1s
2. Calculate Elsie's share using **(array length - 1)/2**
3. Then compare which one is larger to determine the winner

## Edge Cases
- **$count-one > Elsie's road allowance$:** The winner game is $\rightarrow$ `"Bessie"`.
- **$count-one < Elsie's road allowance$:** The winner game is $\rightarrow$ `"Elsie"`.

## Complexity Analysis
- **Time Complexity:** $\mathcal{O}(N)$ per test case, or $\mathcal{O}(N)$ across all $N$ test cases.
- **Space Complexity:** $\mathcal{O}(1)$ auxiliary space, requiring only constant memory to process each test case independently.
