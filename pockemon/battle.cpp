#include <iostream>
#include <string>
#include <format>
#include <cmath>
#include <cstdint>


#include "pockemon/pockemon.cpp"


class Battle{
    private:
    Pockemon& pockemon1;
    Pockemon& pockemon2;
    bool current_turn = 0;
    public:
    bool game_over = false;
    Battle(Pockemon& pockemon1, Pockemon& pockemon2)
    : pockemon1(pockemon1),
    pockemon2(pockemon2)
    {
      
    }
   void turn(){
        switch (current_turn){
            case 0:
            pockemon1.hit_enemy(pockemon2);
            break;
            case 1:
            pockemon2.hit_enemy(pockemon1);
            break;
        }
        
        if (pockemon1.get_hp() <= 0){
            std::cout << std::format("{} win!\n", pockemon2.get_name());
            game_over = true;
        }
        if (pockemon2.get_hp() <= 0){
            std::cout << std::format("{} win!\n", pockemon1.get_name());
            game_over = true;
        }

     current_turn = !current_turn;   
    }
    
};


int main(){
    Pockemon pk1("first_pkm", 100);
    Pockemon pk2("second_pkm", 10, 20);
    Battle bt(pk1, pk2);
    while (!bt.game_over){
        bt.turn();
    }
    
}