#include "archer.h"
#include<iostream>
using namespace std;
Archer :: Archer(string name) : Character(name, 150, 15) {

}
int Archer :: attack()  {
    cout<<"the archer "<<getName()<<" attack did "<<getAttackPower()<<" damage!"<<endl;
    return getAttackPower();
}
int Archer :: specialAbility() const {
    cout<<"the archer "<<getName()<<" uses special ability and did 30 damage!"<<endl;
    return 30;
}
