#include "character.h"
#ifndef MAGE_H
#define MAGE_H

class Mage : public Character {
public:
    Mage(string name);
    int attack() ;
    int specialAbility() const;
};

#endif // MAGE_H