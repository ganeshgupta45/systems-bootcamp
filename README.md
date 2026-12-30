# Systems Bootcamp

This repository contains my systems-programming practice, notes, and small exercises. I am using it to learn C++ fundamentals, Linux command-line tools, data structures, and a Git-based development workflow through hands-on tasks.

## Weekly progress

- **Week 1:** C++ foundations, pointers, references, memory ownership, and resource-management practice.
- **Week 2:** Linux permissions and shell scripts, C++ STL containers, classes and `const`, plus Git branches, pull requests, and Makefiles.

## Build and run an example

The repository uses a Makefile for building its example program.

From the repository root, run:

```bash
make
```

This runs the Makefile's default target. After it finishes, run the executable produced by that target. Check the target's recipe in the `Makefile` for the exact executable name and run command.

If the Makefile defines a named target, it can be built with:

```bash
make <target-name>
```

Replace `<target-name>` with a target that actually exists in the Makefile.

## Repository layout

```text
systems-bootcamp/
├── README.md
├── week01/
└── week02/
    └── NOTES.md
```

More exercises and weekly notes will be added as I progress through the bootcamp.
