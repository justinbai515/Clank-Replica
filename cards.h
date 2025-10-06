#pragma once
#include "player.h"
#include <stack>

// figure out ifndef



using namespace std;

class Player;
/*
Purchasing criteria
*/
class obtain_criteria {
    short skill_pts;
    short att_pts;
};

class Card {
    public:
        void give_reward(Player *);
        void give_acquire(Player *);

    private:
        short skill_pts = 0;
        short vict_pts = 0;
        short att_pts = 0;
        short mov_pts = 0;

        obtain_criteria purchase;

        // Certain rewards might have to run on a separate thread...
        function<void (Player *)> reward; // action player takes upon drawing card
        function<void (Player *)> acquire; // action player takes upon acquiring card
};

void Card::give_reward(Player * player)
{
    player->add_resource(ATT, skill_pts);
    player->add_resource(MVMT, mov_pts);
    reward(player);
}

void Card::give_acquire(Player * player)
{
    acquire(player);
}