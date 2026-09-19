#include <iostream>
#include <string>
#include <format>
#include <cmath>
#include <cstdint>

class Pockemon{
private:
std::string name;
float hp;
uint16_t current_lv = 1;
float experience = 0;
float attack_power;
float deffensive_percent;
public:
Pockemon(std::string name = "No name", float hp = 10, float attack_power = 2, float deffensive_percent = 0.3)
    : name(name),
      hp(hp),
      attack_power(attack_power),
      deffensive_percent(deffensive_percent)
      {
}
float get_attack_power(){
    return attack_power;
}
float blast_from_enemy(Pockemon& enemy){
    float dmg = enemy.get_attack_power() * (1 - deffensive_percent);
    hp -= dmg;
    add_exp(0.05 * dmg);
    return dmg;
}
void hit_enemy(Pockemon& enemy){
    float dmg = enemy.blast_from_enemy(*this);
    std::cout << std::format("{} hit {} with {} dmg. Remain hp: {}\n", name, enemy.get_name(), dmg, enemy.get_hp());
    add_exp(0.2 * dmg);
}

void sayHello(){
    std::cout << std::format("Hello! I am {}\n", name);
}
void check_next_level(){
    if (experience >= std::pow(current_lv, 1.2)){
        experience = 0;
        current_lv += 1;
        std::cout << std::format("{} reached next level: {}\n", name, current_lv);
    }
}
float get_hp(){
    return hp;
}
void add_exp(float xp){
    experience += xp;
    check_next_level();
}
std::string get_name(){
    
    return name;
}
};




