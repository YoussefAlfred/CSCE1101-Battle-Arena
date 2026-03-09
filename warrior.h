#include "character.h"
#ifndef WARRIOR_H
#define WARRIOR_H

class Warrior : public Character {
public:
    Warrior(string name);
    int attack() ;
    int specialAbility() const ; 
};





#endif