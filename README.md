# C Programming Practice

A personal collection of C programs and exercises created while learning the C programming language. The repository is organized by topic and includes fundamentals, problem-solving practice, arrays, functions, matrices, strings, and pointers.

## Repository structure

| Folder | Topics |
|---|---|
| `01-Basics/` | Basic syntax, input/output, and introductory programs |
| `02-Pattern-Printing/` | Star, number, hollow, and other loop-based patterns |
| `03-Arrays/` | Array traversal, searching, reversing, merging, rearrangement, and problem-solving |
| `04-Practice-Sets/` | Day-wise practice exercises, kept in their original sequence |
| `05-Functions/` | User-defined functions, recursion, number problems, and function-based exercises |
| `06-Two-Dimensional-Arrays/` | Matrix input/output, arithmetic, transpose, rotation, and matrix algorithms |
| `07-Strings/` | String basics, copying, insertion, deletion, frequency, and character-occurrence problems |
| `08-Advanced-Loops/` | Applied exercises using loops, conditions, and menu-driven logic |
| `09-Number-Problems/` | Number-based programs such as perfect-number checking |
| `10-Pointers/` | Pointer fundamentals and array traversal practice |

The repository currently contains **124 C source files**.

## Compile and run

Use GCC or another C compiler. Most files are independent programs with their own `main()` function, so compile one source file at a time.

Compile with GCC:

```bash
gcc -std=c11 path/to/program.c -o program
```

Run on Linux/macOS:

```bash
./program
```

Run on Windows PowerShell:

```powershell
gcc -std=c11 path/to/program.c -o program.exe
./program.exe
```

For programs using functions from `math.h`, add `-lm` if your GCC environment requires explicit math-library linking:

```bash
gcc -std=c11 path/to/program.c -o program -lm
```

## Current learning areas

- C fundamentals, operators, conditions, and loops
- Pattern printing and nested-loop logic
- One-dimensional arrays and array problem-solving
- Functions and recursion
- Two-dimensional arrays and matrix operations
- Strings and character processing
- Pointers and array traversal
- Applied programming exercises

## Review notes

This repository is a learning archive, not a production-ready C library. A few exercises are incomplete or need further validation. In particular:

- Files marked with `todo` or `incomplete` are unfinished placeholders.
- `rearrange_even_before_odd.c` currently declares its variable-length array before reading the array size; that declaration needs correction before running the program.
- `attendance_grading_exercise.c` should be reviewed because the exercise's attendance input is also used for the grade thresholds.
- Some string and array exercises need boundary checks for full-size input buffers.

These observations are documentation notes only; the original program logic has not been rewritten as part of this organization update.

## Repository conventions

- Keep C source files as the primary content.
- Compile programs locally; generated executables and build output should not be committed.
- Add new exercises to the closest topic folder.
- Prefer descriptive, lowercase filenames with underscores.
- Preserve the day-wise organization under `04-Practice-Sets/`.
