#include <iostream>
#include "Character.h"
#include "mage.h"
using namespace std;
Mage :: Mage(string name) : Character(name, 100, 20) {

}
int Mage :: attack()  {
    cout<<"the mage "<<getName()<<" attack did "<<getAttackPower()<<" damage!"<<endl;
    return getAttackPower();
}
int Mage :: specialAbility() const {
    cout<<"the mage "<<getName()<<" uses special ability and did 40 damage!"<<endl;
    return 40;
}