#include "character.h"
#ifndef ARCHER_H
#define ARCHER_H
class Archer : public Character {
public:
    Archer(string name);
    int attack() ;
    int specialAbility() const;
};

#endif 