#pragma once
#include "obtainables.h"
#include "board.h"

#define CHALICE_PTS 7
#define MONKEY_IDOL_PTS 5
#define DRAGON_EGG_PTS 3

// MINOR SECRETS

void add_att_pot(Player * player)
{
    player->add_pot(ATT);
}

void add_heal_pot(Player * player)
{
    player->add_pot(HEAL);
}

void add_mvmt_pot(Player * player)
{
    player->add_pot(MVMT);
}

void add_monkey_idol(Player * player)
{
}

void add_dragon_egg(Player * player)
{
    player->advance_rage_meter();
}

void add_2_skill(Player * player)
{
    player->add_resource(SKILL, 2);
}

void add_2_gold(Player * player)
{
    player->add_resource(GOLD, 2);
}

// Major Secrets
void add_greater_heal_pot(Player * player)
{
    player->add_pot(HEAL);
    player->add_pot(HEAL);
}

void add_5_skill(Player * player)
{
    player->add_resource(SKILL, 5);
}

void add_5_gold(Player * player)
{
    player->add_resource(GOLD, 5);
}

void flash_of_brilliance(Player * player)
{
    player->draw(3);
}

void add_chalice(Player * player) {
    // player->add_vict_pts(CHALICE_PTS);
}

int main() {
    return 0;
}