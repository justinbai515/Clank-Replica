#include <stdlib.h>
#include <vector>
#pragma once
#include "obtainables.h"
#include "dragon.h"


using namespace std;

class Board_Space {
    private:
        vector<Board_Space> neighbors;
        bool is_crystal_cave;
        bool is_market;
        vector<Obtainable> items;
};

class Board {

    public:
        void advance_rage_meter();
    private:
        Board_Space start_room;
        Dragon dragon_tracker;
        vector<Board_Space> board_spaces;

};

void Board::advance_rage_meter()
{
    dragon_tracker.advance_rage_meter();
}