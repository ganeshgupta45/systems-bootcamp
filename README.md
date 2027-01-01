# Systems Bootcamp

This repository contains my systems-programming practice, notes, and small exercises. I am using it to learn C++ fundamentals, Linux command-line tools, data structures, and a Git-based development workflow through hands-on tasks.

## Weekly progress

- **Week 1:** C++ foundations, pointers, references, memory ownership, and resource-management practice.
- **Week 2:** Linux permissions and shell scripts, C++ STL containers, classes and `const`, plus Git branches, pull requests, and Makefiles.

## Build and run an example

## Build and run an example

The Makefile for the brackets example is located inside `week02/day06/`.

From the repository root, run:

```bash
cd week02/day06

make

./brackets
```

The `make` command builds the brackets program. The `./brackets` command runs the compiled executable.

To remove the compiled executable, run:

```bash
make clean
```

## Repository layout

systems-bootcamp/
├── README.md
├── NOTES.md
├── week01/
│   ├── NOTES.md
│   ├── day01/
│   ├── day02/
│   ├── day03/
│   ├── day04/
│   ├── day05/
│   └── day06/
└── week02/
    ├── NOTES.md
    ├── day01/
    ├── day02/
    ├── day03/
    ├── day04/
    ├── day05/
    └── day06/
        └── Makefile

More exercises and weekly notes will be added as I progress through the bootcamp.
