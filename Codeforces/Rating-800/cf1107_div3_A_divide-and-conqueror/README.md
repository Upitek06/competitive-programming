# Codeforces Round 1107 (Div. 3) — Problem A: Divide and Conquer

- **Problem Link:** [Codeforces 2241A - Divide and Conquer](https://codeforces.com/contest/2241/problem/A)
- **Difficulty Rating:** `800`
- **Tags:** `math`, `number theory`

## Problem Statement Summary
Given $N$ test cases, each consisting of two positive integers $x$ and $y$. In a single operation, you may pick any positive divisor $z$ of $x$ and update $x \leftarrow x / z$. Determine whether it is possible to transform $x$ into $y$ using zero or more operations. Output `"YES"` if possible, and `"NO"` otherwise.

## Key Observation & Intuition
Instead of simulating multiple division steps, look at the mathematical invariant of the operation:
1. Dividing $x$ by its divisor $z$ always leaves a result that is still a **divisor of the original $x$**.
2. Therefore, $y$ is reachable from $x$ **if and only if $y$ divides $x$ evenly** ($x \bmod y = 0$).
3. Whenever $x \bmod y = 0$ holds, we do not even need multiple steps—we can directly pick $z = x / y$ to reach $y$ in a **single operation** (or **zero operations** when $x = y$).

## Edge Cases
- **$x = y$:** Satisfies $x \bmod y = 0$ and requires $0$ operations $\rightarrow$ `"YES"`.
- **$x < y$:** Since $z \ge 1$, division never increases $x$, so $y$ can never be reached $\rightarrow$ `"NO"`.
- **Prime $x$ ($x \ne y$ and $y > 1$):** Has no divisors other than $1$ and itself $\rightarrow$ `"NO"`.

## Complexity Analysis
- **Time Complexity:** $\mathcal{O}(1)$ per test case, or $\mathcal{O}(N)$ across all $N$ test cases, since each query is resolved with a single modulo check.
- **Space Complexity:** $\mathcal{O}(1)$ auxiliary space, requiring only constant memory to process each test case independently.
