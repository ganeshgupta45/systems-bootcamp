1. Pointer vs Reference?

--> A Pointer is used to store the address of another variable. It provides more flexibility compared to references because it
can be reassigned, point to different variables, and hold nullptr.

- Pointer is denoted by `int* p`.
- Example: `int* p = &x;`
  // Here, p stores the address of x.
  // *p is used to access the value stored at that address.

--> Reference is another name for an existing variable. Using a reference, we can change the existing variable without
creating a copy. It is less flexible compared to pointers.

- Reference is denoted by `int& r`.
- Example: `int& r = x;`
  // Here, r is another name for variable x.
  // Changes made through r also change x.

- A reference cannot be null. It must refer to an existing variable when initialized.

- eg: 
  void inc_ptr(int* p) { *p = *p + 1; }   // what if p is nullptr?
  void inc_ref(int& r) { r = r + 1; }     // what if r is... what?
  // Pointers Need an Gaurd To Check Whether Object is Nullptr And refrence Dosen't need of Gaurd Cause object Must Exits. 
  // This is The Strength of Refrence.

2. Stack vs Heap

--> Stack memory is automatically managed based on function scope and variable lifetime. Heap memory is dynamically
allocated during program execution.

- Stack memory is automatically released when its lifetime ends.
- Heap memory needs to be managed manually using `new` and
  `delete`, or automatically using RAII techniques.

Heap Syntax: `int* p = new int();`

Example:

int* make() {
    int x = 5;
    return &x;
}

Here, make() returns the address of a local variable. But when the function ends, x's lifetime ends and its memory
is no longer valid to access.

The address value may still exist in the pointer, but the actual variable's lifetime has ended. Using that pointer
causes undefined behaviour.

Stack vs Heap Addresses:

- Stack addresses are often seen around 0x7fff...
- Heap addresses may be seen around 0x55...

However, address positions do not determine speed or efficiency.

- Stack is generally faster because memory allocation and deallocation are simple.
- Heap is useful when we need dynamically sized memory.
- Heap memory can remain allocated beyond a function's lifetime until it is explicitly released.
- Stack memory is automatically released when its scope ends.

Main Difference: Stack follows automatic variable lifetime, while heap memory can have a lifetime controlled independently
of the function that allocated it.   

- Stack variable Dies when its function ends.
- Heap memory Survives until it is released (delete or RAII cleanup).
  And 
- Runtime sizing means deciding the memory size while the program is running, instead of fixing it beforehand.
  for eg:
      int n;

      std::cin >> n;

      int* arr = new int[n];
      
3. Leak vs Dangling vs Double Free

--> 
- Memory Leak: Allocated memory is not released, and we lose access to it.
- Dangling Pointer: A pointer that still holds the address of memory that has already been freed or whose lifetime has ended.
- Double Free: Freeing the same dynamically allocated memory more than once.

Causes:

- Memory Leak: Losing the pointer to allocated memory without freeing it.

- Dangling Pointer: A pointer becomes dangling when the memory it points to is freed or the object's lifetime ends.
  Using that pointer afterwards causes undefined behaviour.

- Double Free: Calling `delete` more than once on the same
  allocated memory address.

4. RAII?

--> RAII stands for Resource Acquisition Is Initialization.

It is a C++ technique in which resources are acquired during object initialization and Being released By Calling Destructer when the object's lifetime ends. Constructer and Destructer Are There in Class if You make an Object of That Class the Constructer Do their Work And Then Destructer Do Thier Job To free The memory. 

- Constructor: Acquires resources.
- Destructor: Releases resources.
- `unique_ptr`: Automatically manages dynamically allocated
  memory and releases it when the pointer goes out of scope.
  It does not allow copying because it represents unique ownership.

Example:

std::unique_ptr<int[]> a = std::make_unique<int[]>(10);

void use(std::unique_ptr<int[]> p) {
    // Do something
}

use(a); // Error: unique_ptr cannot be copied.

use(std::move(a)); // Transfers ownership from a to p.
                    // After this, a becomes empty.

Important:
RAII ensures that resources are automatically released when an object's lifetime ends, including when a function
exits early using return.