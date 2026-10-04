#ifndef RUBIKS_CUBE_SOLVER_DFSSOLVER_H
#define RUBIKS_CUBE_SOLVER_DFSSOLVER_H

#include "GenericCube.h"

template <typename T>
class DfsSolver {
private:
    int max_depth_search;
    vector<GenericCube::MOVE> moves;

    bool dfs(int depth) {
        if (rubiccube.isSolved()) return true;
        if (depth > max_depth_search) return false;

        for (int i = 0; i < 18; i++) {
            auto mv = static_cast<GenericCube::MOVE>(i);
            rubiccube.move(mv);
            moves.push_back(mv);

            if (dfs(depth + 1)) return true;
            
            moves.pop_back();
            rubiccube.invert(mv);
        }
        return false;
    }

public:
    T rubiccube;

    DfsSolver(T rubiccube, int max_depth_search) {
        this->rubiccube = rubiccube;
        this->max_depth_search = max_depth_search;
    }

    vector<GenericCube::MOVE> solve() {
        moves.clear();
        dfs(1);
        return moves;
    }
};

#endif // RUBIKS_CUBE_SOLVER_DFSSOLVER_H