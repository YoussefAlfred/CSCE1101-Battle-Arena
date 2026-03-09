#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>
using namespace std;

class Character {
private: 
    string name;  
    int health; 
    int attackPower; 
    static int characterCount; 
protected:
    int getAttackPower() const;
   
public :
    Character(string name, int health, int attackPower);
    virtual ~Character();
    int getHealth() const;
    string getName() const;
    virtual int attack() =0; 
    virtual int specialAbility() const = 0;
    void takeDamage(int damage);
    bool isAlive() const;
    static int getCharacterCount();
};

#endif  