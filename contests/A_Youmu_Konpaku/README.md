# A. Youmu Konpaku

**Problem:** <[https://codeforces.com/contest/2288/problem/A>
**Tags:** brute force, math, simulation

## Idea

Youmu should **charge first, then attack**. Charging later is never better,
because every charge done earlier also boosts the attacks that come before
that later moment.

So the only real question is: **how many times should she charge?**

If she charges `i` times, her power becomes `i + 1`, and then every attack
deals `i + 1`, `i`, `i - 1`, ..., `1`, `1`, `1`, ... damage
(power drops by 1 after each attack, but never below 1).

- Too few charges → weak attacks, many moves.
- Too many charges → wasted moves on charging.

The best `i` is somewhere in between, so we simply **try every `i`**
and keep the minimum number of moves.

## Why trying `i < 300` is enough

With `i` charges, the attacks `(i+1) + i + ... + 1` already deal
`(i+1)(i+2)/2` damage. For `i ≈ 140` this is already more than `10^4`
(the maximum health), so charging more than that is never useful.
`300` is a safe upper bound.

## Algorithm

For each `i` from `0` to `299`:
1. `moves = i` (the charges), `power = i + 1`
2. Attack until health ≤ 0: `health -= power`, `moves++`, decrease power (min 1)
3. `best = min(best, moves)`
