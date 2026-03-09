#include <iostream>
#include "Character.h"
using namespace std;

int Character :: characterCount =0;

int Character ::  getAttackPower() const {
    return attackPower;
}
int Character :: getHealth() const {
    return health;
}
Character :: Character(string name, int health, int attackPower) : name(name), health(health), attackPower(attackPower) {
    characterCount++;
}
Character :: ~Character() {
    characterCount--;
    cout << name << " has been destroyed." << endl;
}   
string Character :: getName() const {
    return name;
}
 int Character::  attack() {
    return attackPower;
}
void Character ::takeDamage(int damage){
    if( health-damage >= 0){
    health -= damage;
    cout <<getName()<<"'s remaining health :"<< health<<endl;
    }
    else{
    cout <<getName()<<"'s remaining health : 0  Dead :("<< endl;
        health=0;
    }
}
bool Character :: isAlive() const {
    if(health > 0 ){
        return 1;
    }
    else return 0;
}
int Character::getCharacterCount(){
    return characterCount;
}
