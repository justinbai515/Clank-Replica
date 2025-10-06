#include <stdio.h>
#include <stdlib.h>

#define DRAGON_CUBES 24

typedef struct Dragon {
    public:
        int dragon_attack();
        int dragon_attack_setup();
        void init_dragon_bag(uint16_t);
        void advance_rage_meter();
    
    private:
        size_t dragon_cubes;
        size_t red_cubes;
        size_t green_cubes;
        size_t blue_cubes;
        size_t yellow_cubes;
        size_t total_cubes;
        short rage_meter;
}Dragon;



