# 0x12. C - Singly Linked Lists

## Project Overview

This project explores singly linked lists in C, with a focus on dynamic memory allocation, pointer manipulation, node insertion, traversal and memory management.

It also introduces 64-bit x86 Assembly through NASM, including the process of assembling, linking and executing an Assembly program on Linux.

## Learning Objectives

- Understand the structure and operation of singly linked lists.
- Traverse and manipulate linked-list nodes using pointers.
- Allocate and manage memory dynamically.
- Insert nodes at the beginning and end of a list.
- Calculate the number of nodes in a linked list.
- Release dynamically allocated memory correctly.
- Understand the role of constructors in C.
- Gain introductory experience with x86-64 Assembly.
- Understand the relationship between source files, object files, linkers and executables.

## Project Files

| File | Description |
|---|---|
| `lists.h` | Linked-list structure and function declarations |
| `0-print_list.c` | Prints the elements of a linked list |
| `1-list_len.c` | Returns the number of nodes |
| `2-add_node.c` | Adds a node at the beginning |
| `3-add_node_end.c` | Adds a node at the end |
| `4-free_list.c` | Frees a linked list |
| `100-first.c` | Uses a constructor to execute code before `main()` |
| `101-hello_winmingle.asm` | 64-bit Assembly program using `printf` |

## Requirements

- Linux environment (Ubuntu).
- GCC compiler.
- NASM assembler.
- Basic knowledge of C and Assembly.
- Familiarity with pointers, memory allocation and Linux command-line tools.

### C Compilation Standard

The C tasks use the following compilation options:

```bash
-Wall -Werror -Wextra -pedantic -std=gnu89
```

### Assembly Build and Execution

Assemble the source file:

```bash
nasm -f elf64 101-hello_winmingle.asm
```

Link the object file using GCC:

```bash
gcc -no-pie -std=gnu89 101-hello_winmingle.o -o hello
```

Run the executable:

```bash
./hello
```

Expected output:

```text
Hello, WINMINGLE
```

## Key Takeaways

This project strengthened my understanding of pointers, dynamic memory management and linked-list operations in C. It also provided my first practical experience with 64-bit x86 Assembly, NASM, GCC linking and the Linux ELF executable format.

---

**Program:** WinMingle Community Software Engineering Program  
**Track:** Low-Level Programming (C)  
**Repository:** `winmingle_low_level_programming`  
**Directory:** `0x12-singly-linked-lists`


