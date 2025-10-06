#include <string>
#pragma once
#include "player.h"

using namespace std;

class Obtainable {
    private:
        function<void (Player *)> reward;
        string item;
    public:
        void set_reward(function<void (Player *)> func);
        void give_reward(Player * player);
        void set_item_description(string text);
        string get_item_description();
};

void Obtainable::set_reward(function<void (Player *)> func)
{
    reward = func;
}

void Obtainable::give_reward(Player * player)
{
    reward(player);
}

void Obtainable::set_item_description(string text)
{
    item = text;
}

string Obtainable::get_item_description()
{
    return item;
}