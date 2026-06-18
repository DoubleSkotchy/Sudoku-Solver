#include "Cell.h"

//Calling constructor.
Cell::Cell () 
{
  value = 0;       //Default value for empty Cell.
  isFixed = false; //Default state of a new cell. Not Fixed.
}

//Method to Set Value of Cell.
void Cell::setValue(int val, bool fixed)
{
  if(!isFixed)
  {
    value = val;
    isFixed = fixed;
  }
}

//Method to reset the Cell if not Fixed Cell.
void Cell::reset()
{
  if(!isFixed) 
  {
    value = 0;
  }
}

//Method to return value.
int Cell::getValue() const 
{
  return value;
}

//Method to return state of cell (Fixed or not)
bool Cell::getIsFixed() const
{
  return isFixed;
}

//Method to return whether the cell is empty or not.
bool Cell::isEmpty() const
{
  return (value == 0);
}
