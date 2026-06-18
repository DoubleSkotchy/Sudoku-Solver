//Import Board.h for Board class.
#include "Board.h"
#include <iostream>

int main() {

    // A standard unsolved Sudoku puzzle (0 represents empty cells)
    int samplePuzzle[9][9] = {
        {3, 0, 0, 0, 4, 9, 0, 0, 0},
        {0, 0, 0, 6, 0, 0, 5, 0, 1},
        {7, 5, 2, 0, 0, 1, 0, 0, 0},
        {0, 0, 1, 0, 0, 0, 7, 0, 0},
        {5, 0, 0, 3, 9, 6, 0, 0, 0},
        {0, 0, 8, 1, 5, 0, 0, 9, 6},
        {0, 0, 3, 0, 1, 0, 0, 6, 0},
        {0, 0, 4, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 2, 8, 0, 0, 0}
    };

    Board myBoard;
    
    std::cout << "Loading Board...\n\n";
    myBoard.loadBoard(samplePuzzle);
    
    std::cout << "Current Board State:\n";
    myBoard.printBoard();

    if(myBoard.solve())
    {
      std::cout << "Solved Board State:\n";
      myBoard.printBoard();
    } else {
      std::cout << "Sudoku Unsolvable!\n";
    }
    
    return 0;
}
