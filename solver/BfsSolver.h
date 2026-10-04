#pragma once 
#include "GenericCube.h"  
#include<bits/stdc++.h>
 
template <typename T,typename H> 
class BfsSolver {

private:
       unordered_map<T,bool,H>visited;
       unordered_map<T,GenericCube::MOVE,H>move_done;
       vector<GenericCube::MOVE>moves;

       T Bfs(){
           queue<T>q;
           q.push(rc);
           visited[rc] = true;
           while(!q.empty()){
                 T curr_rc = q.front();
                 q.pop();
                 if(curr_rc.isSolved()){
                     return curr_rc;
                 }
                 for(int i=0;i<18;i++){
                      curr_rc.move(GenericCube::MOVE(i));
                      if(!visited[curr_rc]){
                          visited[curr_rc] = true;
                          move_done[curr_rc] = GenericCube::MOVE(i);
                          q.push(curr_rc);
                      }
                      curr_rc.invert(GenericCube::MOVE(i));
                 }
           }
           return rc;
       }

public:
    T rc;
    BfsSolver(T r_c){
        rc = r_c;

    }
    vector<GenericCube::MOVE>solve(){
         T solved_cube = Bfs();
         assert(solved_cube.isSolved());
         T curr_cube = solved_cube;
         while(!(curr_cube==rc)){
            GenericCube::MOVE curr_move = move_done[curr_cube];
            moves.push_back(curr_move);
            curr_cube.invert(curr_move);
         }
         rc = solved_cube;
         reverse(moves.begin(),moves.end());
         return moves;
    }
};