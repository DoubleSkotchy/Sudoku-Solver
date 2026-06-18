#include "Board.h"
#include <iostream>

//Method to load the board with numbers.
void Board::loadBoard(int puzzle[9][9])
{
  for(int row = 0; row < 9; row++)
  {
    for(int col = 0; col < 9; col++)
    {
      if(puzzle[row][col] != 0)
      {
        grid[row][col].setValue(puzzle[row][col], true);
      } else 
      {
        grid[row][col].reset();
      }
    }
  }
}

//Method to print the loaded board.
void Board::printBoard() const
{
  for(int row = 0; row < 9; row++)
  {
    if(row % 3 == 0 && row != 0)
    {
      std::cout << "--------------------\n";
    }
    for(int col = 0; col < 9; col++)
    {
      if(col % 3 == 0 && col != 0)
      {
        std::cout << "| ";
      }
      std::cout << grid[row][col].getValue() << " ";
    }
    std::cout << "\n";
  }
}

//Method to check if the current number is safe across a row.
bool Board::isSafeInRow(int row, int num) const
{
  bool isSafe = true;
  for(int col = 0; col < 9; col++)
  {
    if(grid[row][col].getValue() == num)
    {
      isSafe = false;
      break;
    }
  }

  return isSafe;
}

//Method to check if the current number is safe across a column.
bool Board::isSafeInCol(int col, int num) const
{
  bool isSafe = true;
  for(int row = 0; row < 9; row++)
  {
    if(grid[row][col].getValue() == num)
    {
      isSafe = false;
      break;
    }
  }

  return isSafe;
}

//Method to check if the current number is valid inside its sub-box.
bool Board::isSafeInBox(int row, int col, int num) const 
{
  bool isSafe = true;

  int boxRow = (row / 3) * 3;
  int boxCol = (col / 3) * 3;

  for(int r = 0; r < 3; r++)
  {
    for(int c = 0; c < 3; c++)
    {
      if(grid[boxRow+r][boxCol+c].getValue() == num)
      {
        isSafe = false;
        break;
      }
    }
  }

  return isSafe;
}

//Method to check if a number is safe to place in a location on the Board.
bool Board::isSafe (int row, int col, int num) const
{
  return (isSafeInRow(row,num)&&isSafeInCol(col,num)&&isSafeInBox(row,col,num));
}

bool Board::solve(SolveMethod method)
{
  switch(method)
  {
    case SolveMethod::BACKTRACKING:
      return solveWithBackTracking();

    default : 
      return false;
  } 
}

bool Board::solveWithBackTracking()
{
  int targetRow = -1;
  int targetCol = -1;
  bool foundEmpty = false;

  for(int row = 0; row < 9; row++)
  {
    for(int col = 0; col < 9; col++)
    {
      if(grid[row][col].getIsFixed()) { continue; }

      if(grid[row][col].getValue() == 0)
      {
        targetCol = col;
        targetRow = row;
        foundEmpty = true;
        break;
      }
    }
    if(foundEmpty) { break; }
  } 
  if(!foundEmpty) {return true;}

  for(int num = 1; num <= 9; num++)
  {
    if(isSafe(targetRow,targetCol,num))
    {
      grid[targetRow][targetCol].setValue(num);

      if(solveWithBackTracking()) { return true; }

      grid[targetRow][targetCol].reset();
    }
  }

  return false;
}