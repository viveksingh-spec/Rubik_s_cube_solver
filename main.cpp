#include <iostream>
#include "RubikCube3Darray.h"
#include "GenericCube.h"
#include "dfs.h"
#include "BfsSolver.h"

using namespace std;

int main(int argc,char* argv[]) {

    if (argc < 2) {
        cout << "please pass the enough argument";
        return 1;
    }
    string mode = argv[1];

    if(mode == "init"){
   
    RubikCube3Darray rc;
    char cube[6][3][3];
    RubikCube3Darray::Cube rubik_cube = rc.Getcube();
    for(int i=0;i<6;i++){
        for(int j=0;j<3;j++){
            for(int k=0;k<3;k++){
                cube[i][j][k] = rubik_cube.c[i][j][k];
            }
        }
    }
    cout << "{ \"cube\": [";
    for (int i = 0; i < 6; i++) {
        cout << "[";
        for (int j = 0; j < 3; j++) {
            cout << "[";
            for (int k = 0; k < 3; k++) {
                cout << "\"" << rubik_cube.c[i][j][k] << "\"";
                if (k < 2) cout << ",";
            }
            cout << "]";
            if (j < 2) cout << ",";
        }
        cout << "]";
        if (i < 5) cout << ",";
    }
    cout << "] }";
        
    }
    else if(mode=="move"){

        if (argc < 4) {
            cout << "missing arguments for move";
            return 1;
        }

        string move = argv[3];
        string input_cube = argv[2];
        
        RubikCube3Darray rc;
        
         int idx = 0;
          for(int i=0;i<6;i++){
            for(int j=0;j<3;j++){
                for(int k=0;k<3;k++){
                  rc.cube.c[i][j][k] = input_cube[idx];
                  idx+=2;
                }
            }
          }
          
          // on move the rc.cube.c is updated 
          if(move=="U"){
              rc.u();
          }
          else if(move=="U'"){
             rc.uPrime();
          }
          else if(move=="U2"){
             rc.u2();
          }
          else if(move=="F"){
             rc.f();
          }
          else if(move=="F'"){
             rc.fPrime();
          }
          else if(move=="F2"){
             rc.f2();
          }
          else if(move=="R"){
              rc.r();
          }
          else if(move=="R'"){
              rc.rPrime();
          }
          else if(move=="R2"){
              rc.r2();
          }
          else if(move=="L"){
              rc.l();
          }
          else if(move=="L'"){
              rc.lPrime();
          }
          else if(move=="L2"){
              rc.l2();
          }
          else if(move=="D"){
              rc.d();
          }
          else if(move=="D'"){
              rc.dPrime();
          }
          else if(move=="D2"){
              rc.d2();
          }
          else if(move=="B"){
              rc.b();
          }
          else if(move=="B'"){
              rc.bPrime();
          }
          else if(move=="B2"){
              rc.b2();
          }

    cout << "{ \"cube\": [";
    for (int i = 0; i < 6; i++) {
        cout << "[";
        for (int j = 0; j < 3; j++) {
            cout << "[";
            for (int k = 0; k < 3; k++) {
                cout << "\"" << rc.cube.c[i][j][k] << "\"";
                if (k < 2) cout << ",";
            }
            cout << "]";
            if (j < 2) cout << ",";
        }
        cout << "]";
        if (i < 5) cout << ",";
    }
    cout << "] }";

    }
    else if(mode=="solve"){

        if (argc < 3) {
            cout << "missing arguments for solve";
            return 1;
        }

        string input_cube = argv[2];        
        RubikCube3Darray rc;
        
         int idx = 0;
          for(int i=0;i<6;i++){
            for(int j=0;j<3;j++){
                for(int k=0;k<3;k++){
                  rc.cube.c[i][j][k] = input_cube[idx];
                  idx+=2;
                }
            }
          }
        BfsSolver<RubikCube3Darray,Hash3d> solver(rc);
        
        vector<GenericCube::MOVE> moves = solver.solve();
        
        for (int i = 0; i < moves.size(); i++) {
            cout << GenericCube::getMove(moves[i]) << " ";
        }       
    }
    return 0;
}
