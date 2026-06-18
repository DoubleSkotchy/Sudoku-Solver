#ifndef BOARD_H
#define BOARD_H

//Inheriting Cell
#include "Cell.h"

enum class SolveMethod
{
  BACKTRACKING
};

class Board
{
  private :

    //Creating a 9x9 Grid for Sudoku Numbers on the Board.
    Cell grid[9][9];

    //Methods to check if a certain number is valid.
    bool isSafeInRow (int row, int num) const;
    bool isSafeInCol (int col, int num) const;
    bool isSafeInBox (int row, int col, int num) const;

    bool solveWithBackTracking();

  public :

    //Method to print Board;
    void printBoard () const;

    //Method to input numbers.
    void loadBoard (int puzzle[9][9]);

    //Method to check if a number is safe to add on Board.
    bool isSafe(int row, int col, int num) const;

    //Method to solve the board.
    bool solve(SolveMethod method = SolveMethod::BACKTRACKING);
};

#endif