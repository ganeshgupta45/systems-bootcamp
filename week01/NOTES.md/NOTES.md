1. Pointer vs Reference

--> Pointer is used to store the address of another variable. It provides more flexibility compared to references because it can be reassigned, point to different variables, and hold `nullptr`.

- Pointer is denoted by `*`.
- Example: `int* p = &x;`
- Here, `p` stores the address of `x`, and `*p` is used to access the value stored at that address.

2. Stack vs Heap?

--> Stack memory is automatically managed based on function scope and variable lifetime. Heap memory is dynamically allocated during program execution.

- Stack memory is automatically released when its lifetime ends.
- Heap memory needs to be managed manually using `new` and `delete`, or automatically using RAII techniques.

Heap Syntax: `int* p = new int();`

3. Leak vs Dangling vs Double Free

--> 
- Memory Leak: Allocated memory is not released, and we lose access to it.
- Dangling Pointer: A pointer that still holds the address of memory that has already been freed or whose lifetime has ended.
- Double Free: Freeing the same dynamically allocated memory more than once.

Causes:
- Memory Leak: Losing the pointer to allocated memory without freeing it.
- Dangling Pointer: Accessing memory through a pointer after that memory has been freed.
- Double Free: Calling `delete` twice on the same allocated memory address.

4. RAII?

--> RAII stands for Resource Acquisition Is Initialization.

It is a C++ technique in which resources are acquired during object initialization and automatically released when the object's lifetime ends.

- Constructor: Acquires resources.
- Destructor: Releases resources.
- `unique_ptr`: Automatically manages dynamically allocated memory and releases it when the pointer goes out of scope.
