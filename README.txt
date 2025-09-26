CTesting - C Learning Environment

This folder is designed to help me learn C programming (including multi-file projects, linking, and testing) using a Makefile and a structured folder setup. 
It is built for following K&R C exercises.

------------------------------------------------------------

Folder Structure:

CTesting/
|
|-- src/                 # C source files (.c)
|   |-- main.c
|   `-- tester.c
|
|-- include/             # Header files (.h)
|   `-- tester.h
|
|-- Makefile             # Compilation & linking
|-- README.txt           # This file
|-- .vscode/             # VS Code config
    |-- tasks.json       # Build & run tasks
    |-- launch.json      # Debugging configuration (optional)

------------------------------------------------------------

File Overview:

- src/main.c        : Program entry point; call test functions here.
- src/tester.c      : Reusable test functions.
- include/tester.h  : Function declarations for tester.c.

------------------------------------------------------------

Makefile:

Automates compilation & linking:

make       # Build executable 'main'
make clean # Remove object files & executable

- Automatically detects new .c files.
- Object files (.o) are created for each .c file.
- The Makefile works with the one-click task in tasks.json.

------------------------------------------------------------

Build & Run (tasks.json):

A single task now compiles and runs the program automatically:

- Use Cmd+Shift+B (on Mac) → select "Build and Run C Program" (or default).  
- The task runs `make` and then immediately executes `./main`.  
- Output appears directly in the terminal.  
- Errors from compilation or runtime will appear in the same terminal.  

------------------------------------------------------------

Debugging vs Testing:

Feature   | Debugging                        | Testing
--------- | -------------------------------- | -------------------------------
Purpose   | Step through code, inspect values| Verify output & correctness
Output    | Interactive                      | Non-interactive, log output
Use Case  | Fixing logic errors              | Checking K&R exercises

------------------------------------------------------------

Adding More Files:

1. Add .c files in src/ and .h files in include/.
2. Include headers in main.c or other .c files.
3. Makefile automatically handles compilation & linking.
4. The one-click task in tasks.json will automatically pick up new files.

------------------------------------------------------------

Recommended Workflow:

1. Write or modify programs in main.c.
2. Add reusable functions to tester.c with headers in tester.h.
3. Press Cmd+Shift+B (on Mac) to build and run in one step.
4. Debug with F5 if needed for step-by-step inspection.
5. Gradually explore pointers, structs, dynamic memory, and multi-file linking.
6. Follow K&R C exercises and test everything.

------------------------------------------------------------

Tips:

- Keep headers (.h) for function declarations & shared macros.
- Keep source files (.c) for implementations.
- Use consistent naming for clarity.
- Comment tricky logic for reference.
- Commit frequently to track progress.

------------------------------------------------------------

This setup provides multi-file support, makefile compilation, and debugging.