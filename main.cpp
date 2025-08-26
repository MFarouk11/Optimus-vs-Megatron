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