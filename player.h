#include <stdlib.h>
#include <stdio.h>
#include <vector>
#include <queue>
#include <algorithm>
#include <random>
#pragma once
#include "board.h"
#include "cards.h"
#include "obtainables.h"

#define START_LIVES 10
#define START_CLANK 24

#define ATT 0
#define HEAL 1
#define MVMT 2
#define SKILL 3
#define GOLD 4

using namespace std;

class Obtainable;

class Player{
    public:
        int heal();
        void damage();
        // void player_init();
        void add_pot(uint8_t);
        void use_pot(uint8_t);
        void add_item(Obtainable * );
        void advance_rage_meter();
        void draw(uint8_t);
        void add_resource(uint8_t, uint8_t);
        void play_card(Card *);
        
    private:
        // initial
        uint8_t lives = START_LIVES;
        uint8_t clank_left = START_CLANK;
        uint8_t gold = 0;
        uint16_t vict_pnts = 0;
        bool is_dead = false;
        queue<Card *> player_deck;
        vector<Card *> discard;
        vector<Obtainable *> items;

        // potions
        uint8_t heal_pots = 0;
        uint8_t att_pots = 0;
        uint8_t mvmt_pots = 0;
        
        // per turn
        vector<Card *> hand;
        uint8_t att_pnts = 0;
        uint8_t skill_pnts = 0;
        uint8_t mvmt_pnts = 0;

        // Game Instance
        Board game_instance;
};

int Player::heal()
{
    if (lives < 10)
    {
        lives++;
        return 1;
    }
    return 0;
}

void Player::damage()
{
    lives--;
    // figure out how to handle death condition

}

void Player::add_pot(uint8_t pot_type)
{
    switch (pot_type) {
        case ATT:
            att_pots++;
            break;
        case HEAL:
            heal_pots++;
            break;
        case MVMT:
            mvmt_pots++;
            break;
        default:
            break;
    }

}

void Player::use_pot(uint8_t type)
{
    switch (type)
    {
        case ATT:
            att_pots--;
            att_pnts += 2;
        case HEAL:
            heal_pots--;
            heal();
            break;
        case MVMT:
            heal_pots--;
            mvmt_pnts++;
            break;
        default:
            break;
    }
}

void Player::add_item(Obtainable * item)
{
    items.push_back(item);
}


void Player::draw(uint8_t card_amt)
{
    if (card_amt > player_deck.size())
    {
        auto rng = default_random_engine {};
        shuffle(discard.begin(), discard.end(), rng);

        // requeue shuffled discard pile
        for (size_t i = 0; i < discard.size(); i++)
        {
            player_deck.push(discard[i]);
        }
    }

    for (uint8_t i = 0; i < card_amt; i++)
    {
        hand.push_back(player_deck.front());
        player_deck.pop();
    }    
}

void Player::play_card(Card * card)
{
}

void Player::advance_rage_meter()
{
    game_instance.advance_rage_meter();
}

void Player::add_resource(uint8_t type, uint8_t amt)
{
    switch(type) {
        case ATT:
            att_pnts += amt;
            break;
        case MVMT:
            mvmt_pnts += amt;
            break;
        case SKILL:
            skill_pnts += amt;
            break;
        case GOLD:
            gold += amt;
            break;
        default:
            break;
    }
}