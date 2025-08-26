#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

//Weapon Class
class Weapon {
private:
    string name;
    int damege;       
    double accuracy;  

public:
    Weapon(string n, int d, double a) : name(n), damege(d), accuracy(a) {

    }

    string getname() { 
        return name; 
    
    }
    int getdamege()  { 
        return damege; 
    }
    double getaccuracy() const { 
        return accuracy; 
    }

    bool tryhit()  {
        double chance = (rand() % 100) / 100.0;
        return chance < accuracy;
    }
};


//Character Class
class Character {
private:
    string name;
    int health;
    vector<Weapon> weapons;

public:
    Character(string n, int h) : name(n), health(h) {

    }

    void addWeapon(const Weapon &w) {
        weapons.push_back(w);
    }

    string getname()  
    { 
        return name; 
    }
    int gethealth()  
    { 
        return health; 
    }
    bool isalive()  
    { 
        return health > 0; 
    }
void attack(Character &opponent) {
        int index = rand() % weapons.size();
        Weapon weapon = weapons[index];

        cout << name << " attacks with " << weapon.getname();

        if (weapon.tryhit()) {
            opponent.health -= weapon.getdamege();
            if (opponent.health < 0) opponent.health = 0;
            cout << " → HIT (" << weapon.getdamege() << " damege)\n";
        } else {
            cout << "MISS\n";
        }

        cout << opponent.getname() << " health = " << opponent.gethealth() << "\n\n";
    }
};