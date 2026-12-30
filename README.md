# C++ Learning

My C++ practice code as I learn the language and start DSA.

The original practice files are kept in the repository root. The folders below
provide an organized collection of examples.

## Folders

- `patterns/` - loop practice: star, number and character patterns
- `dsa/leetcode/` - LeetCode solutions

## Programs

| File | What it prints |
| - | - |
| [patterns/stars/square.cpp](patterns/stars/square.cpp) | Square of stars |
| [patterns/stars/right_triangle.cpp](patterns/stars/right_triangle.cpp) | Right-angled triangle of stars |
| [patterns/stars/pyramid.cpp](patterns/stars/pyramid.cpp) | Centred pyramid of stars |
| [patterns/numbers/reverse_square.cpp](patterns/numbers/reverse_square.cpp) | Each row counts down from n to 1 |
| [patterns/numbers/row_number_triangle.cpp](patterns/numbers/row_number_triangle.cpp) | Triangle that repeats the row number |
| [patterns/numbers/countdown_triangle.cpp](patterns/numbers/countdown_triangle.cpp) | Triangle counting down from n |
| [patterns/numbers/floyds_triangle.cpp](patterns/numbers/floyds_triangle.cpp) | Floyd's triangle |
| [patterns/numbers/triangle_from_row.cpp](patterns/numbers/triangle_from_row.cpp) | Each row starts from its row number |
| [patterns/characters/same_letter_per_row.cpp](patterns/characters/same_letter_per_row.cpp) | Same letter across each row |
| [patterns/characters/abc_square.cpp](patterns/characters/abc_square.cpp) | Each row prints A, B, C... |
| [patterns/characters/continuous_letters.cpp](patterns/characters/continuous_letters.cpp) | Letters continue across rows (use n up to 5 to stay within A-Z) |

## How to run

```bash
g++ patterns/stars/pyramid.cpp -o pyramid
./pyramid
```

On Windows PowerShell, run `.\pyramid.exe`. Then type a number such as `5`.
