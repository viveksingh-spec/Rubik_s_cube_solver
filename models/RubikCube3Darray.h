#pragma once
#include <cstddef>
#include "GenericCube.h"


class RubikCube3Darray : public GenericCube
{

private:

void rotateFace(int ind);

public:

struct Cube{
   char c[6][3][3];
};

Cube cube;

   RubikCube3Darray();

   // override virtual functions 
   COLOR getColor(FACE face, unsigned row, unsigned col) const override;
   void setColor(FACE face,int row,int col,COLOR color)override;
   bool isSolved() const override;
   Cube Getcube();

   GenericCube &u() override;
   GenericCube &uPrime() override;
   GenericCube &u2() override;
   GenericCube &r() override;
   GenericCube &rPrime() override;
   GenericCube &r2() override;
   GenericCube &l() override;
   GenericCube &lPrime() override;
   GenericCube &l2() override;
   GenericCube &d() override;
   GenericCube &dPrime() override;
   GenericCube &d2() override;
   GenericCube &b() override;
   GenericCube &bPrime() override;
   GenericCube &b2() override;
   GenericCube &f() override;
   GenericCube &fPrime() override;
   GenericCube &f2() override;
   

   bool operator==(const RubikCube3Darray &r1) const;
   RubikCube3Darray &operator=(const RubikCube3Darray &r1);
   
   friend struct Hash3d;
};

struct Hash3d {
    size_t operator()(const RubikCube3Darray &r1) const;
};
