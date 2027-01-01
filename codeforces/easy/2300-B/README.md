# Fish Love Bottle

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Rating](https://img.shields.io/badge/Rating-*900-blue) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%201144%20(Div.%202)-orange)

## Problem

B. Fish Love Bottle
 **time limit per test:** 1.5 seconds
 **memory limit per test:** 256 megabytes

Fish has $n$ bottle caps, and Cat has $m$ bottle caps. They decide to play a game.

The players take turns, with Fish moving first. On their turn, the current player must perform the following steps in order:

- Give some of their own bottle caps to the other player. Fish must give between $l_1$ and $r_1$ caps, inclusive, while Cat must give between $l_2$ and $r_2$ caps, inclusive.
- Discard one of their remaining bottle caps.

If the current player cannot complete both steps, they lose immediately. Determine the winner if both players play optimally.

Input

Each test contains multiple test cases. The first line contains the number of test cases $t$ ($1 \le t \le 10^4$). The description of the test cases follows.

Each test case consists of a single line containing six integers $n, m, l_1, r_1, l_2, r_2$ ($1 \le n, m \le 10^{18}$; $1 \le l_1 \le r_1 \le 10^{18}$; $1 \le l_2 \le r_2 \le 10^{18}$) — the initial numbers of caps held by Fish and Cat, and their respective ranges for the number of caps they must give.

Output

For each test case, print Fish if Fish wins, or Cat if Cat wins.

Example
input
```
9
2 2 1 4 5 7
4 2 2 4 2 5
5 2 2 4 2 5
3 2 2 4 2 5
2 2 2 4 3 5
3 20 2 4 3 5
20 1 3 5 2 4
1000000000000000000 1000000000000000000 1 1000000000000000000 1 1000000000000000000
1000000000000000000 1 999999999999999998 1000000000000000000 999999999999999998 1000000000000000000
```
output
```
Fish
Cat
Fish
Cat
Cat
Fish
Cat
Cat
Fish
```
Note

In the first test case, Fish gives $1$ cap and discards their remaining cap. Cat then has only $3$ caps and cannot give the required minimum of $5$ caps, so Fish wins.

For the second test case, it can be shown that Fish cannot win if Cat gives exactly $2$ caps on every turn.

In the third test case, Fish can give exactly $2$ caps on every turn. It can be shown that Cat cannot win against this strategy.

## Solution

**Language:** C++  
**Runtime:** 140 ms  
**Memory:** 0 KB  
**Submitted:** 2027-01-01T18:08:00.739Z  

```cpp
#include<iostream>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		long long n,m,l1,r1,l2,r2;
		cin>>n>>m>>l1>>r1>>l2>>r2;
		cout<<(n<=l1||l1>l2||(l1==l2&&n-l1<=m)?"Cat\n":"Fish\n");
	}
}
```

---

[View on Codeforces](https://codeforces.com/contest/2300/my)