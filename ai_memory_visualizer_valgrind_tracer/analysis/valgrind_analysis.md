# Valgrind Analysis

## Stack Example
Valgrind reported 0 errors.
Local variables remain valid during their function lifetime.

## Heap Example
Valgrind reported 6 bytes definitely lost.
Alice's name was not freed before freeing its structure.
The correct cleanup is to free the name before the structure.

## Aliasing Example
Valgrind reported 3 errors: two invalid reads and one invalid write.
Both pointers reference the same allocation.
After free(a), accessing memory through b causes use-after-free.
All accesses must occur before freeing the allocation.

## AI Assistance and Verification
ChatGPT assisted with interpreting the Valgrind results.
The results show that having no memory leaks does not necessarily mean that memory access is safe.
The aliasing example demonstrates this distinction.
