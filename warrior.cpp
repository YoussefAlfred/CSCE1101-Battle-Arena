#include "warrior.h"
#include <iostream>
using namespace std;

Warrior :: Warrior(string name) : Character(name, 200, 10) {

}
int Warrior :: attack()  {
    cout<<"the warrior "<<getName()<<" attack did "<<getAttackPower()<<" damage!"<<endl;
    return getAttackPower();
}
int Warrior :: specialAbility() const {
    cout<<"the warrior "<<getName()<<" uses special ability and did 20 damage!"<<endl;
    return 20;
}