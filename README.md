# C-Programming

A topic-wise collection of C programming practice programs and demonstrations from Marvellous Infosystems learning activities.

## Repository Structure

| Folder | Coverage | Current status |
|---|---|---|
| `01-Basic-Programs` | Basic C programs and fundamentals | Uploaded |
| `02-Operators` | Bitwise AND, OR, XOR, NOT, and left/right shift operator demonstrations | Uploaded |
| `03-Control-Statements` | Conditional statements and control-flow practice | Not uploaded yet |
| `04-Functions` | Function declarations, definitions and calls | Not uploaded yet |
| `05-Arrays` | Array declaration, initialization, access and traversal | Not uploaded yet |
| `06-Strings` | Character arrays and string operations | Not uploaded yet |
| `07-Pointers` | Pointers, pointer arithmetic and pointer-based operations | Not uploaded yet |
| `08-Structures` | Structure demonstrations | Not uploaded yet |
| `09-Unions` | Union demonstrations | Not uploaded yet |
| `10-Dynamic-Memory-Allocation` | Dynamic allocation and memory management | Not uploaded yet |
| `11-File-Handling` | File creation, reading, writing and related operations | Not uploaded yet |
| `12-Preprocessor` | Preprocessor concepts | Intentionally empty; programs will be added later |
| `13-Bitwise-Operations` | Dedicated bitwise operation examples | Intentionally empty; programs will be added later |

The folder layout follows the recommended C Programming Repository structure in the Marvellous Infosystems *Professional GitHub Portfolio Development* guidelines. The two empty folders are intentionally retained for future relevant programs.

## Source Files

The repository currently contains **18 C source files**: 9 in `01-Basic-Programs` and 9 in `02-Operators`. Additional topic folders and source files will be added progressively. Source files are named descriptively according to the concept or operation they demonstrate. C++ source files are excluded and should be maintained in the separate `CPP-Programming` repository.

## Source Code Documentation

Each C source file includes a concise documentation header with:

- Function Name
- Input
- Output
- Description
- Date
- Author

Documentation dates reflect when each topic folder was prepared: `01-Basic-Programs` — `30/12/2026`; `02-Operators` — `01/01/2027`.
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
