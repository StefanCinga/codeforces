# <B. Replace and Compress>

**Problem:** <https://codeforces.com/contest/2276/problem/B>
**Tags:** strings, observation

## Idea

After step 2 every block becomes one character, so the result is always an
**alternating** string (`0101...` or `1010...`).
The first character can't be changed, so the result is fully determined by
its **length**. Different results = different possible lengths.

Flipping one middle character `s[i]` changes the length depending on its neighbours:

| window `s[i-1] s[i] s[i+1]` | example | effect on length |
|---|---|---|
| `xxx` | `000` → `010` (block splits) | **+2** |
| `xyx` | `010` → `000` (blocks merge) | **−2** |
| `xxy` / `xyy` | `001` → `011` (border moves) | **0** |

The original length is always possible (change nothing).

**Answer = 1 + (1 if some `xxx` exists) + (1 if some `xyx` exists).**

## Complexity

One pass over the string: O(n).
