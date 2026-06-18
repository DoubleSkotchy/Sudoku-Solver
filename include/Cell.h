#ifndef CELL_H
#define CELL_H

class Cell
{
  private : 
    int value;
    bool isFixed;

  public : 
    Cell();
    
    void setValue(int val, bool fixed = false); 
    //If no second argument is provided then the value of fixed is false, which implies that the value is not fixed and can be set.
    
    void reset ();
    int getValue () const;
    bool getIsFixed () const;
    bool isEmpty () const;

};

#endif
