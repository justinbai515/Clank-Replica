#include "dragon.h"


int Dragon::dragon_attack() 
{
    int cube_pulled = rand() % total_cubes;
    
    total_cubes -= 1;
}

/*
Pull a `rage_meter` cubes
*/
int Dragon::dragon_attack_setup()
{
    

}

void Dragon::init_dragon_bag(uint16_t players)
{
    if (players == 3) {
        rage_meter = 3;
    } else if (players < 3) {
        rage_meter = 4;
    }
    dragon_cubes = DRAGON_CUBES;
}

void Dragon::advance_rage_meter()
{
    rage_meter++;
}

int main(int argc, char ** argv)
{

    return 0;
}