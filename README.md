<div align="center">

# Stumper 3 — crocus
### Epitech — C Programming Essentials | Year 1

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2024-lightgrey?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-8%2F8_tests-brightgreen?style=for-the-badge)

</div>

Solo exam that renders a number as large ASCII-art digits. Each digit is drawn as a 5-row block of 5 characters, all printed side by side with a space between them.

## How it works

```
src/
  main.c           argument parsing (-n, -s), row iteration, spacing
  numbers.c        print_zero through print_four — one function per digit
  numbers_2.c      print_five through print_nine
  print_numbers.c  dispatch: print_number and print_number_pattern
include/
  crocus.h         declarations for all print_* functions
```

Each digit function takes a character `c` and a row index 0-4 and prints the correct 5-char wide slice of that digit using that character. The outer loop in `main.c` iterates rows 0-4, and for each row calls the right function for every digit in the input string.

The `-s pattern` flag maps each digit position to a character from the pattern string using `pattern[digit_value % pattern_length]`, so you can render multi-character or cycling patterns across a number.

## Build & Run

```bash
make
./crocus -n 12345
./crocus -n 42 -s "#."
```

## A few things worth noting

The character used to draw each digit is passed directly into the `print_*` functions — the layout logic and the display character are fully separate. Switching between default mode and pattern mode just means picking a different character per call; the shape functions are reused as-is.

`get_args` walks argv linearly and consumes the next argument after `-n` or `-s`. Anything that doesn't match either flag returns 84 immediately, which kept the argument parsing simple to write under exam conditions.

---

Built as part of my Epitech curriculum (Promo 2028).
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
