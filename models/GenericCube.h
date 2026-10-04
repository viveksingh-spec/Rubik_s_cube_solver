//
// Created by vivek on 14-11-2025

#ifndef RUBIK_S_CUBE_SOLVER_GENERICCUBE_H
#define RUBIK_S_CUBE_SOLVER_GENERICCUBE_H

#include <cstdint>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include <vector>
using namespace std;


class GenericCube {
public:
    enum class  FACE  {
        UP,
        LEFT,
        FRONT,
        RIGHT,
        BACK,
        DOWN
    };

    enum class COLOR {
        WHITE,
        GREEN,
        RED,
        BLUE,
        ORANGE,
        YELLOW,
    };
    enum class MOVE {
        L, LPRIME, L2,
       R, RPRIME, R2,
       U, UPRIME, U2,
       D, DPRIME, D2,
       F, FPRIME, F2,
       B, BPRIME, B2
    };

    virtual void setColor(FACE face, int row, int col, COLOR color) = 0;

    virtual COLOR getColor(FACE face,unsigned row,unsigned col) const = 0;

    static char getColorLetter(COLOR color);

    virtual bool isSolved()const = 0;

    static string getMove(MOVE ind);

    // print the cube for the application
    void print()const;

    vector<MOVE>randomlySuffled(unsigned int t);

    // perform move in cube
    GenericCube &move(MOVE ind);


    // invert a move

    GenericCube &invert(MOVE ind);

    // rotational move on cube

    virtual GenericCube &f() = 0;
    virtual GenericCube &fPrime() = 0;
    virtual GenericCube &f2() = 0;
    virtual GenericCube &u() = 0;
    virtual GenericCube &uPrime() = 0;
    virtual GenericCube &u2() = 0;
    virtual GenericCube &d() = 0;
    virtual GenericCube &dPrime() = 0;
    virtual GenericCube &d2() = 0;
    virtual GenericCube &r() = 0;
    virtual GenericCube &rPrime() = 0;
    virtual GenericCube &r2() = 0;
    virtual GenericCube &l()= 0;
    virtual GenericCube &lPrime() = 0;
    virtual GenericCube &l2() = 0;
    virtual GenericCube &b() = 0;
    virtual GenericCube &bPrime() = 0;
    virtual GenericCube &b2() = 0;


    string getCornerColorString(uint8_t ind) const;

    uint8_t getCornerIndex(uint8_t ind) const;

    uint8_t getCornerOrientation(uint8_t ind) const;


};


#endif
