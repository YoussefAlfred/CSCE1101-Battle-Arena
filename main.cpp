#include "Warrior.h"
#include "mage.h"
#include "archer.h"
#include <iostream>
#include <iomanip>
using namespace std;

void battle (Character& c1, Character& c2, int round){
    cout <<"==================== Round "<<round<<" between "<<c1.getName()<<" and "<<c2.getName()<<" ======================="<<endl<<endl;
    
    //if both characters are alive, the battle starts
    int damageC1, damageC2;
    while (c1.isAlive() && c2.isAlive()){
        damageC1 = (rand()%10+1 > 3) ? c1.attack() : c1.specialAbility();
        c2.takeDamage(damageC1);
        if (c2.isAlive()){
            damageC2 = (rand()%10+1 > 3) ? c2.attack() : c2.specialAbility();
            c1.takeDamage(damageC2);
        }
        if (!c2.isAlive()){
            cout<<c2.getName()<<" is dead :("<<endl;
        }
        if (!c1.isAlive()){
            cout<<c1.getName()<<" is dead :("<<endl;
        }
    }
    
    cout<<"============================== Battle ended ==============================="<<endl<<endl;
}
void display_board(Character* c[6]) {
    cout << "\n==================== FINAL SCOREBOARD ====================" << endl;
    cout << left << setw(15) << "Name" << setw(10) << "Health" << "Status" << endl;
    cout << "----------------------------------------------------------" << endl;
    for (int i = 0; i < 6; i++) {
        cout << left << setw(15) << c[i]->getName()
             << setw(10) << c[i]->getHealth()
             << (c[i]->isAlive() ? "Alive" : "Defeated")
             << endl;
    }
}
int main() { 
    Character* characters[6];
    characters[0] = new Warrior("youssef");
    characters[1] = new Mage("bavly");
    characters[2] = new Archer("Souhaida");
    characters[3] = new Warrior("moataz");
    characters[4] = new Mage("joy");
    characters[5] = new Warrior("zeyad");
    srand(time(0));
    cout<<"number of characters : "<<Character::getCharacterCount()<<endl;
    
    int temp1, temp2;
    for (int i =0 ; i <rand()%3 + 3 ; i++){
        temp1 = rand()%6;
        temp2 = rand()%6;
        while (temp1 == temp2){//net2aked en m7d4 yent7er  :D
            temp2 = rand()%6;
        }
        if(characters[temp1]->isAlive() && characters[temp2]->isAlive()){

        battle(*characters[temp1], *characters[temp2], i+1);
        }
        else{
            cout<<"one of the characters is already dead, skipping this battle..."<<endl;
        }
    }
    display_board(characters);
    for (int i = 0; i < 6; i++) {
    delete characters[i];
    }
    return 0;
}