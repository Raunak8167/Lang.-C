# C Programming Repository

A personal collection of C programs, exercises, and experiments created while learning and practising the C programming language. New topics and programs are added as the learning journey progresses.

## Repository structure

| Folder | Contents |
|---|---|
| `01-Basics/` | Basic syntax and input/output |
| `02-Pattern-Printing/` | Pattern-printing exercises using loops |
| `03-Arrays/` | Array operations, searching, reversing, merging, Kadane's algorithm, and array problems |
| `04-Practice-Sets/` | Day-wise practice exercises, preserved in their original sequence |
| `05-Functions/` | User-defined functions, recursion, number problems, and function-based exercises |
| `06-Two-Dimensional-Arrays/` | Matrix input/output, arithmetic, transposition, rotation, and matrix algorithms |
| `07-Strings/` | String basics and string manipulation exercises |

The repository currently contains **107 C source files**.

## Compile and run

Use GCC or another C compiler. Most files are standalone programs with their own `main()` function, so compile and run one source file at a time.

Compile:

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

- C fundamentals, input/output, operators, and control flow
- Pattern printing and nested loops
- One-dimensional arrays and array problem-solving
- Functions and recursion
- Two-dimensional arrays and matrix operations
- Strings and basic string manipulation
- Day-wise practice exercises

## Work in progress

Some exercises are intentionally retained as unfinished practice tasks. Files marked with `todo` or `incomplete` need further implementation. Check individual source files before assuming an exercise is complete.

## Repository conventions

- C source files are the primary content.
- Compile programs locally; generated executables and build output should not be committed.
- Add new programs to the most relevant topic folder.
- Use clear, descriptive filenames for new exercises.
- Keep the original day-wise practice grouping in `04-Practice-Sets/`.
