# Week 2 Review Notes

## B — Teach-back page

### 1. Linux

#### File permissions

Linux permissions are split into three groups: **owner**, **group**, and **others**. Each group can have read (`r`), write (`w`), and execute (`x`) permission.

The numeric values are:

- Read (`r`) = `4`
- Write (`w`) = `2`
- Execute (`x`) = `1`

For example, this was the permission line I saw for `scratch.cpp`:

```text
-rw-r--r-- 1 ganesh_gupta ganesh_gupta 1267 Dec 30 15:32 scratch.cpp
```

How to read it:

- The first character, `-`, means it is a regular file. A `d` means directory, and `l` means symbolic link.
- `rw-` is the owner's permission: read and write, but no execute.
- `r--` is the group's permission: read only.
- The last `r--` is the permission for others: read only.

So, the owner can read and edit this file, while the group and others can only read it. The file does **not** have execute permission yet.

I can add execute permission for all three groups with:

```bash
chmod +x scratch.cpp
ls -l scratch.cpp
```

The permission part then looks like:

```text
-rwxr-xr-x
```

`chmod +x` adds execute permission; it does not remove the existing read or write permissions. Also, making a `.cpp` source file executable does not compile it. I still need to compile the source code before I can run the program.

#### PATH

`PATH` is an environment variable containing a list of directories separated by colons (`:`). When I enter a command such as `ls` or `g++`, the shell searches those directories to find the executable.

I can display the list with:

```bash
echo "$PATH"
```

A shortened example from my WSL terminal looked like this:

```text
/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin:/usr/games:/usr/local/games:/usr/lib/wsl/lib:/snap/bin
```

The command only prints the search path. It does not run or change the directories. If a command is not found in the directories in `PATH`, the shell may report that the command was not found.

#### Why `uniq -c` is normally used after `sort`

`uniq` checks adjacent lines. It does not search the whole file for matching lines. If the same lines are separated, `uniq -c` counts them separately. Sorting first puts matching lines next to each other, so `uniq -c` can count each group.

For example:

```bash
sort fruits.txt | uniq -c```

Output:

```text
      3 apple
      2 banana
      1 cherry
```

Here, `sort` groups identical lines together, and `uniq -c` counts each group, `|` gives the output of 1st cmd to the input of another cmd like, here after the the fruits names goes to 

### 2. STL — `vector` and `unordered_map`

#### Why a vector pointer can become invalid after growth

A `std::vector` stores its elements in one continuous block of memory. When its current capacity is not enough and it grows, it may allocate a bigger block, move or copy the elements there, and release the old block.

A pointer that I took to an element before this reallocation still contains the old address. It does not automatically update to the new address. The old pointer is therefore **invalidated**; using or dereferencing it is undefined behaviour. I should take a new pointer after the vector has finished growing.

A small demonstration:

```cpp
std::vector<int> values;
values.reserve(1);
values.push_back(10);

int* old_ptr = &values[0];

values.push_back(20); // May reallocate because capacity was only 1.

// Do not dereference old_ptr here: it may have been invalidated.
int* new_ptr = &values[0];
```

The important point is that reallocation is what invalidates the pointer, not simply calling `push_back` every time. If the vector has enough capacity, adding an element does not reallocate its existing storage.

#### Why `unordered_map` lookup is O(1) on average

An `std::unordered_map` stores key-value pairs in hash-table buckets. A hash function converts a key into a hash value, which is used to choose a bucket. This usually lets the map go directly to a small group of possible entries instead of checking every key one by one.

That is why lookup, insertion, and removal are **O(1) on average**. The price is extra memory for the hash table and buckets. If many keys collide in the same bucket, an operation can take longer; in the worst case, lookup can be O(n).

Example:

```cpp
std::unordered_map<std::string, int> ages;
ages["Asha"] = 20;

auto it = ages.find("Asha");
if (it != ages.end()) {
    std::cout << it->second << '\n';
}
```

Output:

```text
20
```

#### The `m[key]` insert-on-read trap

With `std::unordered_map`, using `m[key]` does more than read. If the key does not exist, `operator[]` inserts that key and creates a value-initialized mapped value.

For example:

```cpp
std::unordered_map<std::string, int> scores;

std::cout << scores["Ravi"] << '\n';
std::cout << scores.size() << '\n';
```

Output:

```text
0
1
```

The first line prints `0`, but it also inserts `"Ravi"` into the map. The map size is now `1`. If I only want to check whether a key exists, I should use `find()` or `contains()` (C++20), rather than `operator[]`.

### 3. Classes — `const` and the Rule of Zero

#### `const` after a member function

When I write `const` after a member function, I promise that the function will not modify the observable state of that object through that member function.

For example:

```cpp
std::size_t size() const {
    return data_.size();
}
```

Because `size()` is a `const` member function, it can be called on a const object or through a const reference:

```cpp
void report(const IntStack& stack) {
    std::cout << stack.size() << '\n';
}
```

But `push()` changes the stack, so it should not be callable through `const IntStack&`. A const reference lets me inspect the object through const member functions; it does not let me change the object.

#### Rule of Zero

The Rule of Zero means that if a class can manage its resources using standard library types, I should usually let those types handle resource management instead of writing a destructor, copy constructor, or copy-assignment operator myself.

For example, `std::vector<int>` manages its own dynamic memory. If my `IntStack` stores its elements in a vector, the vector handles allocation, copying, and cleanup. This makes the class simpler and helps avoid manual memory-management bugs such as double frees.

### 4. Workflow — branch, pull request, merge, and Makefile

#### Branch

A branch is a separate line of development. I can make and commit changes on my feature branch without changing `main` immediately. This keeps unfinished work separate from the main branch.

#### Pull request (PR)

A pull request is a request to merge changes from one branch into another. It gives people a place to review the changes and discuss them before they are merged. Creating a PR does not itself change `main`.

#### Merge

A merge brings the changes from the source branch into the target branch. In this practice, the feature branch contains my review notes, and the PR proposes merging those commits into `main`.

The usual flow is:

```text
main:          A ----------- M
                \           /
feature branch:  B --- C --- 
```

Before the merge, `main` does not contain the feature-branch commits. After the merge, `main` contains the merged changes. The exact commit graph can look different depending on whether Git uses a merge commit, squash merge, or rebase.

#### What a Makefile decides to rebuild

A Makefile contains targets, prerequisites, and recipes. When I run `make`, it checks the target and its prerequisites. If a target is missing or an ordinary file prerequisite is newer than the target, `make` runs the recipe to rebuild it. If the target is already up to date, it can skip the recipe.

This saves time because I do not need to rebuild every file after every small change.

A basic command I used for a Makefile project is:

```bash
make
```

The exact target built depends on the default target defined in that project's Makefile.

---

## C — Own-words check

### 1. Why is looking up a key in `unordered_map` O(1) on average, and what's the price?

A hash function helps the map choose a bucket for the key, so it usually does not need to scan every element. That makes lookup O(1) on average. The trade-off is extra memory for buckets and hash-table storage. If many keys collide, lookup can become slower, with O(n) as the worst case.

### 2. After `v.push_back(...)` triggers growth, what happened to a pointer you took earlier, and why?

When the vector runs out of capacity, it allocates a larger memory block and moves or copies its elements there. The old memory is released, so a pointer to an element in the old block is invalidated. I must not dereference that pointer; I should get a fresh pointer from the vector after growth.

### 3. Why can `report(const IntStack&)` call `size()` but not `push()`?

The parameter is a const reference, so `report` is only allowed to use member functions that promise not to modify the stack. `size()` is marked `const`, so it can be called. `push()` changes the stack and is not a const member function, so the compiler rejects the call.

### 4. Why was `IntBuffer b = a;` a double free but `IntStack b = a;` is fine?

`IntBuffer` owned a raw pointer. Its default copy copied the pointer address, not the array, so both objects tried to delete the same allocation. That caused a double free. `IntStack` stores its elements in a `std::vector`; copying the vector copies its elements into independently managed storage. Each object can then clean up its own storage safely.

### 5. In the PR flow, what does `main` look like before, during and after the merge?

Before the merge, `main` stays at its existing commits and does not yet contain my feature-branch changes. While the PR is open, the proposed changes can be reviewed, but `main` is still unchanged. After the PR is merged, `main` contains those changes. The feature branch and `main` are still separate branch names, even though the merged commits are now reachable from `main`.

### 6. Why is it important that the committed file is the one you tested?

Because the test only proves something about the version I actually ran. If I test one version but stage or commit a different version, the committed code may contain changes I never checked. I should inspect the staged diff and test the exact version I am committing.

### 7. Vector pointer invalidation in Which - What capacity means? - Why vector allocates new memory? - Why the old pointer becomes invalid?

Capacity tells how much space is there in current size vector. and if capacity exceds then vector allocates new bigger size memory in diff location. cause of changing
the location the previous pointers become invalid.

### 8. Valgrind double free?

Double free happens when two objects copy same raw pointer it means if their destructers deleted  one allredy and other pointer tries to delete the memory same memroy twice than it causes the Valgrind double free error. std::vector can copy and deletes both the objects easily cause, vector creates the copies in completely diff locations at diff address so, their deletion can't cause valgrind errors.   

## Quick commands I used

```bash
# Check the current branch and working-tree status
git status
git branch --show-current

# Inspect what is staged before committing
git diff --cached

# Check file permissions and PATH
ls -l scratch.cpp
echo "$PATH"

# Count repeated lines
printf 'apple\nbanana\napple\norange\nbanana\napple\n' | sort | uniq -c

# Build the default Makefile target
make
```
