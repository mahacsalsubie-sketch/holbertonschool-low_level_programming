# AI Memory Visualizer

## Stack Example

Each recursive call creates a separate stack frame.
The marker variable remains valid until its function returns.
The dump_frame function creates temporary local variables.
The pointer p_local points to local_int.
These variables are recreated when dump_frame is called again.

Memory map:
Stack:
depth 0: marker = 0
depth 1: marker = 10
depth 2: marker = 20
depth 3: marker = 30

Valgrind reported 0 errors.

## Heap Example

The alice and bob pointers are local variables.
They reference dynamically allocated Person structures.
Each structure references a separately allocated name.

Memory map:
Stack -> alice -> Person -> Alice
Stack -> bob -> Person -> Bob

Bob's name and structure are freed.
Alice's structure is freed without freeing its name.
Valgrind reported 6 bytes definitely lost.

## Aliasing Example

The pointers a and b reference the same heap allocation.

Before free:
a -> [0, 11, 22, 33, 44]
b -> same allocation

After free(a):
a and b are dangling pointers.
Reading and writing through b is undefined behavior.
Valgrind reported 3 errors.

## Crash Example

The function allocate_numbers returns NULL because n is 0.
The program attempts to write to nums[0].
This causes an invalid write at address 0x0.

Memory map:
Stack:
n = 0
nums -> NULL

Valgrind reported an invalid write of size 4
at crash_example.c:32, followed by SIGSEGV.

## AI Assistance

ChatGPT assisted with interpreting the source code,
creating memory maps, and explaining Valgrind results.

The explanations must be checked against the source code
and actual runtime evidence. Reused stack addresses do
not prove that local variables remain alive. Similarly,
a pointer retaining an address after free does not make
the allocated memory valid.

## Critical Review of AI Explanation

The initial AI memory map was incomplete because it did not explicitly distinguish the lifetime of marker from the lifetime of the local variables in dump_frame.

The marker remains alive during its recursive walk_stack call, while local_int and local_buf cease to exist when dump_frame returns.

The source code and runtime output confirm this distinction. Reusing a stack address does not extend a variable's lifetime.

## Heap Ownership and Lifetime

The caller owns the memory returned by person_new.
Each allocated name must be freed before its Person structure.
In the aliasing example, a and b share one allocation.
The allocation must be freed exactly once.
Both pointers become invalid after free(a).

Valgrind confirms the observed errors, but zero reported errors do not guarantee that a program is free of bugs.
