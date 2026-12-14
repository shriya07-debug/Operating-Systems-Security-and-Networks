# Processes and Functions

This directory contains my Linux lab assignments related to processes and functions using C programming.

## Lab 5,6, and 7: Processes and Functions

### 1. Processes
A process is a program that is currently being executed by the operating system.

Topics covered:
- Process creation using `fork()`
- Parent and child processes
- Process synchronization using `wait()`
- Process execution and termination

### 2. Functions in C

A function is a block of code designed to perform a specific task. Functions help divide a program into smaller and reusable parts.

**Types of Functions:**
- **Library Functions:** Predefined functions provided by C libraries, such as `printf()` and `scanf()`.
- **User-Defined Functions:** Functions created by programmers to perform specific tasks.

**Four Types of User-Defined Functions:**
1. No arguments and no return value.
2. Arguments and no return value.
3. No arguments but returns a value.
4. Arguments and returns a value.

### 3. Function Calling

A function is executed when it is called from another part of the program.

- The calling function transfers control to the called function.
- Arguments are passed to the function.
- The function executes its statements.
- The function returns control to the calling function.

### 4. Stack Memory

The stack is a memory area used to manage function calls during program execution.

Important concepts:
- **Stack Frame:** A section of the stack associated with a particular function call.
- **Local Variables:** Variables declared inside a function.
- **Function Parameters:** Values passed to a function.
- **Return Address:** The location where program execution continues after a function finishes.
- **Push:** Adding data to the stack.
- **Pop:** Removing data from the stack.
- **LIFO:** Last In, First Out. The last function called is normally the first one to finish.

### 5. Recursion

Recursion occurs when a function calls itself to solve a problem. Each recursive call creates another stack frame until the base condition is reached.

---

**Technologies Used:**
- C Programming
- Linux
- GCC Compiler
- Ubuntu Terminal
