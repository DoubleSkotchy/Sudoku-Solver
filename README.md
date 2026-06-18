# C++ Sudoku Solver 🧩

A high-performance, terminal-based Sudoku solver written entirely in C++. This engine uses a recursive backtracking algorithm (Depth-First Search) to brute-force any solvable 9x9 Sudoku puzzle in a fraction of a millisecond.

## 🚀 Features
* **Algorithmic Efficiency:** Utilizes optimized recursive backtracking with separated scanning and guessing phases to prevent unnecessary board traversals.
* **Object-Oriented Design:** Clean architecture separating the logic into `Board` and `Cell` classes for maximum readability and scalability.
* **Memory Safe:** Passes parameters efficiently without deep-copying the board state during recursion.
* **Terminal Native:** Compiles natively and executes instantly in any standard Linux/Unix terminal.

## 📁 Project Structure
```text
├── include/
│   ├── Board.h
│   └── Cell.h
├── src/
│   ├── Board.cpp
│   ├── Cell.cpp
│   └── main.cpp
└── README.md
```

## 🧠 How the Algorithm Works
The core engine relies on a Depth-First Search (DFS) backtracking approach:

1)The Scanner: The algorithm scans the 9x9 grid left-to-right, top-to-bottom, to find the first empty cell (0).

2)The Guesser: It attempts to place a number from 1 to 9. Before placing, it validates the move against Sudoku rules (checking the current row, column, and 3x3 subgrid).

3)The Recursion: If a number is valid, it recursively calls itself to solve the next empty cell.

4)The Backtrack: If a recursive call hits a dead end (no numbers 1-9 are valid), the engine "time-travels" backward, resets the cell to 0, and attempts the next valid number in the previous sequence.

## 🛠️ Build and Run Instructions
Prerequisites

A C++ compiler (e.g., g++)

Compilation

Navigate to the root directory of the project and compile the source files, ensuring you link the include directory:
```
g++ -I ./include src/Cell.cpp src/Board.cpp src/main.cpp -o sudoku_solver
```
Execution
Run the compiled executable:
```
./sudoku_solver
```
🎮 Modifying the Puzzle

To solve a different Sudoku board, open src/main.cpp and modify the samplePuzzle 2D array. Use 0 to represent empty cells. Recompile and run to see the solution!


