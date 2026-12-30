# C-Programming

A topic-wise collection of C programming practice programs and demonstrations from Marvellous Infosystems learning activities.

## Repository Structure

| Folder | Coverage | Current status |
|---|---|---|
| `01-Basic-Programs` | Basic C programs and fundamentals | Programs included |
| `02-Operators` | Arithmetic, relational, logical and other operator demonstrations | Programs included |
| `03-Control-Statements` | Conditional statements and control-flow practice | Programs included |
| `04-Functions` | Function declarations, definitions and calls | Programs included |
| `05-Arrays` | Array declaration, initialization, access and traversal | Programs included |
| `06-Strings` | Character arrays and string operations | Programs included |
| `07-Pointers` | Pointers, pointer arithmetic and pointer-based operations | Programs included |
| `08-Structures` | Structure demonstrations | Programs included |
| `09-Unions` | Union demonstrations | Programs included |
| `10-Dynamic-Memory-Allocation` | Dynamic allocation and memory management | Programs included |
| `11-File-Handling` | File creation, reading, writing and related operations | Programs included |
| `12-Preprocessor` | Preprocessor concepts | Intentionally empty; programs will be added later |
| `13-Bitwise-Operations` | Dedicated bitwise operation examples | Intentionally empty; programs will be added later |

The folder layout follows the recommended C Programming Repository structure in the Marvellous Infosystems *Professional GitHub Portfolio Development* guidelines. The two empty folders are intentionally retained for future relevant programs.

## Source Files

This repository currently contains **173 C source files** across the folders above. Source files are named descriptively according to the concept or operation they demonstrate. C++ source files are excluded and should be maintained in the separate `CPP-Programming` repository.

## Source Code Documentation

Each C source file includes a concise documentation header with:

- Function Name
- Input
- Output
- Description
- Date
- Author

Documentation date: `30/12/2026`
Author: `Prathamesh Balasaheb Badade`

## Compile and Run

Compile each source file separately because many files contain their own `main()` function.

Using GCC on Linux/macOS:

```bash
gcc path/to/program.c -o program
./program
```

Using GCC/MinGW on Windows:

```bash
gcc path\to\program.c -o program.exe
program.exe
```

Some file-handling examples use POSIX system calls and require a POSIX-compatible environment such as Linux.

## Learning Note

These are practice and demonstration programs. Review the input requirements and platform dependencies before running each program. The repository preserves the supplied learning code; not every demonstration is intended to be a production-ready application.
