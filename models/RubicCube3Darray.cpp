// //
// // Created by vivek on 14-11-2025.
// //
// #include "GenericCube.h"

// class Generic3dArray:public GenericCube {

// private:
//     void rotateFace(int ind) {
        // char temp_arr[3][3] = {};
        // for (int i = 0; i < 3; i++) {
        //     for (int j = 0; j < 3; j++) {
        //         temp_arr[i][j] = cube.c[ind][i][j];
        //     }
        // }
        // for (int i = 0; i < 3; i++) cube.c[ind][0][i] = temp_arr[2 - i][0];
        // for (int i = 0; i < 3; i++) cube.c[ind][i][2] = temp_arr[0][i];    
        // for (int i = 0; i < 3; i++) cube.c[ind][2][2 - i] = temp_arr[i][2];   
        // for (int i = 0; i < 3; i++) cube.c[ind][2 - i][0] = temp_arr[2][2 - i];  
//     }


// public:
//     // char cube[6][3][3]{};

//     struct  Cube {
//        char c[6][3][3];
//     };

//     Cube cube;

//     Generic3dArray() {
        // for (int i=0;i<6;i++) {
        //     for (int j=0;j<3;j++) {
        //         for (int k=0;k<3;k++) {
        //             cube.c[i][j][k] = getColorLetter(COLOR(i));
        //         }
        //     }   
        // }
//     }

//     COLOR getColor(FACE face, unsigned row, unsigned col) const override {
        // char color = cube.c[int(face)][row][col];
        // switch (color) {
        //     case 'B':
        //         return COLOR::BLUE;
        //     case 'R':
        //         return COLOR::RED;
        //     case 'G':
        //         return COLOR::GREEN;
        //     case 'O':
        //         return COLOR::ORANGE;
        //     case 'Y':
        //         return COLOR::YELLOW;
        //     default:
        //         return COLOR::WHITE;
        // }
//     }

//     void setColor(FACE face, int row, int col, COLOR color) override{
//         cube.c[int(face)][row][col] = getColorLetter(color);
//      }

//     bool isSolved() const override {
        // for (int i = 0; i < 6; i++) {
        //     for (int j = 0; j < 3; j++) {
        //         for (int k = 0; k < 3; k++) {
        //             if (this->cube.c[i][j][k] == getColorLetter(COLOR(i))) continue;
        //             return false;
        //         }
        //     }
        // }
        // return true;
//     }

//     GenericCube &u() override {
        // this->rotateFace(0);

        // char temp_arr[3] = {};
        // for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[4][0][2 - i];
        // for (int i = 0; i < 3; i++) cube.c[4][0][2 - i] = cube.c[1][0][2 - i];
        // for (int i = 0; i < 3; i++) cube.c[1][0][2 - i] = cube.c[2][0][2 - i];
        // for (int i = 0; i < 3; i++) cube.c[2][0][2 - i] = cube.c[3][0][2 - i];
        // for (int i = 0; i < 3; i++) cube.c[3][0][2 - i] = temp_arr[i];

        // return *this;
//     }

    // GenericCube &uPrime() override {
    //     this->u();
    //     this->u();
    //     this->u();

    //     return *this;
    // }

    // GenericCube &u2() override {
    //     this->u();
    //     this->u();

    //     return *this;
    // }

    // GenericCube &l() override {
    //     this->rotateFace(1);

    //     char temp_arr[3] = {};
    //     for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][i][0];
    //     for (int i = 0; i < 3; i++) cube.c[0][i][0] = cube.c[4][2 - i][2];
    //     for (int i = 0; i < 3; i++) cube.c[4][2 - i][2] = cube.c[5][i][0];
    //     for (int i = 0; i < 3; i++) cube.c[5][i][0] = cube.c[2][i][0];
    //     for (int i = 0; i < 3; i++) cube.c[2][i][0] = temp_arr[i];

    //     return *this;
    // }

    // GenericCube &lPrime() override {
    //     this->l();
    //     this->l();
    //     this->l();

    //     return *this;
    // }

    // GenericCube &l2() override {
    //     this->l();
    //     this->l();

    //     return *this;
    // }

    // GenericCube &f() override {
    //     this->rotateFace(2);

    //     char temp_arr[3] = {};
    //     for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][2][i];
    //     for (int i = 0; i < 3; i++) cube.c[0][2][i] = cube.c[1][2 - i][2];
    //     for (int i = 0; i < 3; i++) cube.c[1][2 - i][2] = cube.c[5][0][2 - i];
    //     for (int i = 0; i < 3; i++) cube.c[5][0][2 - i] = cube.c[3][i][0];
    //     for (int i = 0; i < 3; i++) cube.c[3][i][0] = temp_arr[i];

    //     return *this;
    // }

    // GenericCube &fPrime() override {
    //     this->f();
    //     this->f();
    //     this->f();

    //     return *this;
    // }

    // GenericCube &f2() override {
    //     this->f();
    //     this->f();

    //     return *this;
    // }

    // GenericCube &r() override {
    //     this->rotateFace(3);

    //     char temp_arr[3] = {};
    //     for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][2 - i][2];
    //     for (int i = 0; i < 3; i++) cube.c[0][2 - i][2] = cube.c[2][2 - i][2];
    //     for (int i = 0; i < 3; i++) cube.c[2][2 - i][2] = cube.c[5][2 - i][2];
    //     for (int i = 0; i < 3; i++) cube.c[5][2 - i][2] = cube.c[4][i][0];
    //     for (int i = 0; i < 3; i++) cube.c[4][i][0] = temp_arr[i];

    //     return *this;
    // }

    // GenericCube &rPrime() override {
    //     this->r();
    //     this->r();
    //     this->r();

    //     return *this;
    // }

    // GenericCube &r2() override {
    //     this->r();
    //     this->r();

    //     return *this;
    // }

    // GenericCube &b() override {
    //     this->rotateFace(4);

    //     char temp_arr[3] = {};
    //     for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][0][2 - i];
    //     for (int i = 0; i < 3; i++) cube.c[0][0][2 - i] = cube.c[3][2 - i][2];
    //     for (int i = 0; i < 3; i++) cube.c[3][2 - i][2] = cube.c[5][2][i];
    //     for (int i = 0; i < 3; i++) cube.c[5][2][i] = cube.c[1][i][0];
    //     for (int i = 0; i < 3; i++) cube.c[1][i][0] = temp_arr[i];

    //     return *this;
    // }

    // GenericCube &bPrime() override {
    //     this->b();
    //     this->b();
    //     this->b();

    //     return *this;
    // }

    // GenericCube &b2() override {
    //     this->b();
    //     this->b();

    //     return *this;
    // }

    // GenericCube &d() override {
    //     this->rotateFace(5);

    //     char temp_arr[3] = {};
    //     for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[2][2][i];
    //     for (int i = 0; i < 3; i++) cube.c[2][2][i] = cube.c[1][2][i];
    //     for (int i = 0; i < 3; i++) cube.c[1][2][i] = cube.c[4][2][i];
    //     for (int i = 0; i < 3; i++) cube.c[4][2][i] = cube.c[3][2][i];
    //     for (int i = 0; i < 3; i++) cube.c[3][2][i] = temp_arr[i];

    //     return *this;
    // }

    // GenericCube &dPrime() override {
    //     this->d();
    //     this->d();
    //     this->d();

    //     return *this;
    // }

    // GenericCube &d2() override {
    //     this->d();
    //     this->d();

    //     return *this;
    // }

    // bool operator==(const Generic3dArray &r1) const {
    //     for (int i = 0; i < 6; i++) {
    //         for (int j = 0; j < 3; j++) {
    //             for (int k = 0; k < 3; k++) {
    //                 if (r1.cube.c[i][j][k] != cube.c[i][j][k]) return false;
    //             }
    //         }
    //     }
    //     return true;
    // }

    // Generic3dArray &operator=(const Generic3dArray &r1) {
    //     for (int i = 0; i < 6; i++) {
    //         for (int j = 0; j < 3; j++) {
    //             for (int k = 0; k < 3; k++) {
    //                 cube.c[i][j][k] = r1.cube.c[i][j][k];
    //             }
    //         }
    //     }
    //     return *this;
    // }
// };

// struct Hash3d {
//     size_t operator()(const Generic3dArray &r1) const {
//         string str = "";
//         for (int i = 0; i < 6; i++) {
//             for (int j = 0; j < 3; j++) {
//                 for (int k = 0; k < 3; k++) {
//                     str += r1.cube.c[i][j][k];
//                 }
//             }
//         }
//         return hash<string>()(str);
//     }
// };



#include "RubikCube3Darray.h"
#include <cstring>
using namespace std;


RubikCube3Darray::RubikCube3Darray(){
      for (int i=0;i<6;i++) {
            for (int j=0;j<3;j++) {
                for (int k=0;k<3;k++) {
                    cube.c[i][j][k] = getColorLetter(COLOR(i));
                }
            } 
        }
}

void RubikCube3Darray::rotateFace(int ind){
        char temp_arr[3][3] = {};
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                temp_arr[i][j] = cube.c[ind][i][j];
            }
        }
        for (int i = 0; i < 3; i++) cube.c[ind][0][i] = temp_arr[2 - i][0];
        for (int i = 0; i < 3; i++) cube.c[ind][i][2] = temp_arr[0][i];    
        for (int i = 0; i < 3; i++) cube.c[ind][2][2 - i] = temp_arr[i][2];   
        for (int i = 0; i < 3; i++) cube.c[ind][2 - i][0] = temp_arr[2][2 - i];  
}

RubikCube3Darray::Cube RubikCube3Darray::Getcube(){
      return cube;
}

GenericCube::COLOR RubikCube3Darray::getColor(FACE face,unsigned row,unsigned col)const{
      char color = cube.c[int(face)][row][col];
        switch (color) {
            case 'B':
                return COLOR::BLUE;
            case 'R':
                return COLOR::RED;
            case 'G':
                return COLOR::GREEN;
            case 'O':
                return COLOR::ORANGE;
            case 'Y':
                return COLOR::YELLOW;
            default:
                return COLOR::WHITE;
        }
}

void RubikCube3Darray::setColor(FACE face,int row,int col,COLOR color){
        cube.c[int(face)][row][col] = getColorLetter(color);
}

bool RubikCube3Darray::isSolved()const{

          for (int i = 0; i < 6; i++) {
            for (int j = 0; j < 3; j++) {
                for (int k = 0; k < 3; k++) {
                    if (this->cube.c[i][j][k] == getColorLetter(COLOR(i))) continue;
                    return false;
                }
            }
        }
        return true;
}

GenericCube &RubikCube3Darray::u(){
       this->rotateFace(0);

        char temp_arr[3] = {};
        for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[4][0][2 - i];
        for (int i = 0; i < 3; i++) cube.c[4][0][2 - i] = cube.c[1][0][2 - i];
        for (int i = 0; i < 3; i++) cube.c[1][0][2 - i] = cube.c[2][0][2 - i];
        for (int i = 0; i < 3; i++) cube.c[2][0][2 - i] = cube.c[3][0][2 - i];
        for (int i = 0; i < 3; i++) cube.c[3][0][2 - i] = temp_arr[i];

        return *this;
}


    GenericCube &RubikCube3Darray::uPrime(){
        this->u();
        this->u();
        this->u();

        return *this;
    }

    GenericCube &RubikCube3Darray::u2() {
        this->u();
        this->u();

        return *this;
    }

    GenericCube &RubikCube3Darray::l(){
        this->rotateFace(1);

        char temp_arr[3] = {};
        for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][i][0];
        for (int i = 0; i < 3; i++) cube.c[0][i][0] = cube.c[4][2 - i][2];
        for (int i = 0; i < 3; i++) cube.c[4][2 - i][2] = cube.c[5][i][0];
        for (int i = 0; i < 3; i++) cube.c[5][i][0] = cube.c[2][i][0];
        for (int i = 0; i < 3; i++) cube.c[2][i][0] = temp_arr[i];

        return *this;
    }

    GenericCube &RubikCube3Darray::lPrime() {
        this->l();
        this->l();
        this->l();

        return *this;
    }

    GenericCube &RubikCube3Darray::l2() {
        this->l();
        this->l();

        return *this;
    }

    GenericCube &RubikCube3Darray::f() {
        this->rotateFace(2);

        char temp_arr[3] = {};
        for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][2][i];
        for (int i = 0; i < 3; i++) cube.c[0][2][i] = cube.c[1][2 - i][2];
        for (int i = 0; i < 3; i++) cube.c[1][2 - i][2] = cube.c[5][0][2 - i];
        for (int i = 0; i < 3; i++) cube.c[5][0][2 - i] = cube.c[3][i][0];
        for (int i = 0; i < 3; i++) cube.c[3][i][0] = temp_arr[i];

        return *this;
    }

    GenericCube &RubikCube3Darray::fPrime() {
        this->f();
        this->f();
        this->f();

        return *this;
    }

    GenericCube &RubikCube3Darray::f2() {
        this->f();
        this->f();

        return *this;
    }

    GenericCube &RubikCube3Darray::r() {
        this->rotateFace(3);

        char temp_arr[3] = {};
        for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][2 - i][2];
        for (int i = 0; i < 3; i++) cube.c[0][2 - i][2] = cube.c[2][2 - i][2];
        for (int i = 0; i < 3; i++) cube.c[2][2 - i][2] = cube.c[5][2 - i][2];
        for (int i = 0; i < 3; i++) cube.c[5][2 - i][2] = cube.c[4][i][0];
        for (int i = 0; i < 3; i++) cube.c[4][i][0] = temp_arr[i];

        return *this;
    }

    GenericCube &RubikCube3Darray::rPrime() {
        this->r();
        this->r();
        this->r();

        return *this;
    }

    GenericCube &RubikCube3Darray::r2() {
        this->r();
        this->r();

        return *this;
    }

    GenericCube &RubikCube3Darray::b() {
        this->rotateFace(4);

        char temp_arr[3] = {};
        for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[0][0][2 - i];
        for (int i = 0; i < 3; i++) cube.c[0][0][2 - i] = cube.c[3][2 - i][2];
        for (int i = 0; i < 3; i++) cube.c[3][2 - i][2] = cube.c[5][2][i];
        for (int i = 0; i < 3; i++) cube.c[5][2][i] = cube.c[1][i][0];
        for (int i = 0; i < 3; i++) cube.c[1][i][0] = temp_arr[i];

        return *this;
    }

    GenericCube &RubikCube3Darray::bPrime() {
        this->b();
        this->b();
        this->b();

        return *this;
    }

    GenericCube &RubikCube3Darray::b2() {
        this->b();
        this->b();

        return *this;
    }

    GenericCube &RubikCube3Darray::d() {
        this->rotateFace(5);

        char temp_arr[3] = {};
        for (int i = 0; i < 3; i++) temp_arr[i] = cube.c[2][2][i];
        for (int i = 0; i < 3; i++) cube.c[2][2][i] = cube.c[1][2][i];
        for (int i = 0; i < 3; i++) cube.c[1][2][i] = cube.c[4][2][i];
        for (int i = 0; i < 3; i++) cube.c[4][2][i] = cube.c[3][2][i];
        for (int i = 0; i < 3; i++) cube.c[3][2][i] = temp_arr[i];

        return *this;
    }

    GenericCube &RubikCube3Darray::dPrime()  {
        this->d();
        this->d();
        this->d();

        return *this;
    }

    GenericCube &RubikCube3Darray::d2()  {
        this->d();
        this->d();

        return *this;
    }


        bool RubikCube3Darray::operator==(const RubikCube3Darray &r1) const {
        for (int i = 0; i < 6; i++) {
            for (int j = 0; j < 3; j++) {
                for (int k = 0; k < 3; k++) {
                    if (r1.cube.c[i][j][k] != cube.c[i][j][k]) return false;
                }
            }
        }
        return true;
    }

    RubikCube3Darray &RubikCube3Darray::operator=(const RubikCube3Darray &r1) {
        for (int i = 0; i < 6; i++) {
            for (int j = 0; j < 3; j++) {
                for (int k = 0; k < 3; k++) {
                    cube.c[i][j][k] = r1.cube.c[i][j][k];
                }
            }
        }
        return *this;
    }


size_t Hash3d::operator()(const RubikCube3Darray &r1) const {
    string str;
    str.reserve(54);
    for (int i = 0; i < 6; i++)
        for (int j = 0; j < 3; j++)
            for (int k = 0; k < 3; k++)
                str += r1.cube.c[i][j][k];
    return hash<string>()(str);
}
