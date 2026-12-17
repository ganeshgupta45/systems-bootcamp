1. Pointer vs Reference

--> Pointer is used to store the address of another variable. It provides more flexibility compared to references because it can be reassigned, point to different variables, and hold `nullptr`.

- Pointer is denoted by `int* p`. 
- Example: `int* p = &x;` // it Means Go To the House x And get The Value stored in p.
- Here, `p` stores the address of `x`, and `*p` is used to access the value stored at that address.

    Reffrence is an Another name for Variable. Using refrence you can Change The Existing variable Without need of Copying. it is Less Flexible Commpared to Pointers cause it can't Check Whether the variable is null or not.

- Refrence is Denoted by `int& x`.
- Example: `int& x = p` // it means x And p Are The Same Just Another name for p.
- Here, `x` is Another Name for Variable `p`. Changes in x Changes the p Also.

2. Stack vs Heap?

--> Stack memory is automatically managed based on function scope and variable lifetime. Heap memory is dynamically allocated during program execution.

- Stack memory is automatically released when its lifetime ends.
- Heap memory needs to be managed manually using `new` and `delete`, or automatically using RAII techniques.

Heap Syntax: `int* p = new int();`

- for eg:  
    int* make() {
        int x = 5;
        return &x;
    }   // here, Make is an Stack Based Function Scope. if it Returns an Address, The Address Would be Known As The Dummy addres Why? Cause The Address is no Longer Exits in the Memory. in stack Based Functions Variables Created Lasts till Function Ends. 

Stack Address Are Generally Higher Than heap Address For eg: Sack Address Would Like This 0x7ff... And heap Address might be like this 0x577 Which You See The Address diffrences. Which Directly Makes heap Better in terms of memory Efficiency And Speed. Also You can Access the House and Value in heap unlike Stcak memory Where Variabes Lifetime.    

3. Leak vs Dangling vs Double Free

--> 
- Memory Leak: Allocated memory is not released, and we lose access to it.
- Dangling Pointer: A pointer that still holds the address of memory that has already been freed or whose lifetime has ended.
- Double Free: Freeing the same dynamically allocated memory more than once.

Causes:
- Memory Leak: Losing the pointer to allocated memory without freeing it.
- Dangling Pointer: Accessing memory through a pointer after that memory has been freed And it becomes Daggling At the Moment You Are using it After it's being Freed it Cause and error.
- Double Free: Calling `delete` twice on the same allocated memory address.

4. RAII?

--> RAII stands for Resource Acquisition Is Initialization.

It is a C++ technique in which resources are acquired during object initialization and Being released By Calling Destructer when the object's lifetime ends. Constructer and Destructer Are There in Class if You make an Object of That Class the Constructer Do their Work And Then Destructer Do Thier Job To free The memory. 

- Constructor: Acquires resources.
- Destructor: Releases resources.
- `unique_ptr`: Automatically manages dynamically allocated memory and releases it when the pointer goes out of scope. And it Do Not Allow Copying.
- for Example: 
    std::unique_ptr<int[]> a = std::make_unique<int[]>(10);

    void use(std::unique_ptr<int[]> p) {
        // Do something
    }

    use(a);
// Here p Can't be use Cause a allredy owns the memory So there is No Place for p. it Give error if you really mean to Hand over The Owner Ship Then You Have to Write This Line Which Hand the memory To a.
    use(std::move(a)) 