# Task 5 — Hand trace

For x = 1596, the digit-sum calls in base 10 are 1596 → 159 → 15 → 1.
The last call returns 1. The return values are 1 → 6 → 15 → 21.
There are four calls.

For v = 6, mystery(v + 3) is mystery(9). The calls are
9 → 7 → 5 → 3 → 1 → −1. The call at −1 returns immediately.
Each positive call prints once before recursion and once after it returns.

```text
9 7 5 3 1 1 3 5 7 9
```
