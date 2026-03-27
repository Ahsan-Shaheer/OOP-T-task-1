#include <iostream>
#include <string>
using namespace std;

// =====================
// Base Class (General Template)
// =====================
class Hero {
protected:
    string name;
    string type;
    double health;
    double power;
    double experience;

public:
    Hero(string n, string t, double h, double p, double xp) {//constructor for initilization
        name = n;
        type = t;
        health = h;
        power = p;
        experience = xp;
    }

    // Common function (same for all)
    void showWelcomeMessage() {
        cout << "\n=== Welcome to the MARVIL Battle Arena ===\n";
        cout << "Heroes will now show their powers...\n\n";
    }

    //pure vir.Functions that are overridden (vary from one child to another)
    virtual double attack() = 0;
    virtual double defend() = 0;

    // Show basic info fn ,a fn used to print the "hero" info
    void showBasicInfo() {
        cout << "Super Hero Name: " << name << endl;
        cout << "Super Hero Type: " << type << endl;
        cout << "Health   : " << health << endl;
        cout << "Power    : " << power << endl;
        cout << "XP       : " << experience << endl;
    }

    virtual void showSpecialInfo() = 0;//pure virtual fn which leads the base class into abstract class(we cant have its own fn )
};

// =====================
// Warrior Class
// =====================
class Warrior : public Hero {
private:
    string weapon;
    double armorStrength;
    double rageLevel;

public:
    Warrior(string n, double h, double p, double xp, string w, double armor, double rage):
	 Hero(n, "Warrior", h, p, xp)
    {
        weapon = w;
        armorStrength = armor;
        rageLevel = rage;
    }

    double attack() override {
        return (power * 2) + (rageLevel * 1.3);
    }

    double defend() override {
        return armorStrength * 2.0;
    }

    void showSpecialInfo() override {
        cout << "Weapon        : " << weapon << endl;
        cout << "Armor Strength: " << armorStrength << endl;
        cout << "Rage Level    : " << rageLevel << endl;
    }
};

// =====================
// Mage Class
// =====================
class Mage : public Hero {
private:
    string spellName;
    double manaPoints;
    double magicMultiplier;

public:
    Mage(string n, double h, double p, double xp,
         string s, double mana, double multi)
        : Hero(n, "Mage", h, p, xp)
    {
        spellName = s;
        manaPoints = mana;
        magicMultiplier = multi;
    }

    double attack() override {
        return power * magicMultiplier + manaPoints;
    }

    double defend() override {
        return manaPoints * 0.7;
    }

    void showSpecialInfo() override {
        cout << "Spell Name     : " << spellName << endl;
        cout << "Mana Points    : " << manaPoints << endl;
        cout << "Magic Multiplier: " << magicMultiplier << endl;
    }
};

// =====================
// Archer Class
// =====================
class Archer : public Hero {
private:
    string bowType;
    int arrows;
    double accuracy;

public:
    Archer(string n, double h, double p, double xp,
           string bow, int arr, double acc)
        : Hero(n, "Archer", h, p, xp)
    {
        bowType = bow;
        arrows = arr;
        accuracy = acc;
    }

    double attack() override {
        return (power * accuracy) + arrows * 0.4;
    }

    double defend() override {
        return accuracy * 1.5;
    }

    void showSpecialInfo() override {
        cout << "Bow Type: " << bowType << endl;
        cout << "Arrows  : " << arrows << endl;
        cout << "Accuracy: " << accuracy << endl;
    }
};

// =====================
// Main Function
// =====================
int main() {

    Warrior w("Thor", 150, 40, 10, "Axe and Hammer", 30, 18); //child class warrior object 
    Mage m("waanda", 100, 30, 15, "Fireball", 80, 2.3); //child class mage obj
    Archer a("clint", 120, 25, 12, "Longbow", 35, 0.85);//child class archer obj

    w.showWelcomeMessage();//the function  

    // Warrior class output with the fn of base class plus its own fn
    w.showBasicInfo();
    w.showSpecialInfo();
    cout << "Attack : " << w.attack() << endl;
    cout << "Defense: " << w.defend() << "\n\n";

    // Mage class  output with the fn of base class plus its own fn
    m.showBasicInfo();
    m.showSpecialInfo();
    cout << "Attack : " << m.attack() << endl;
    cout << "Defense: " << m.defend() << "\n\n";

    // Archer  class output with the fn of base class plus its own fn
    a.showBasicInfo();
    a.showSpecialInfo();
    cout << "Attack : " << a.attack() << endl;
    cout << "Defense: " << a.defend() << "\n\n";

    // Summary
    double wA = w.attack();
    double mA = m.attack();
    double aA = a.attack();
    
	double wAA = w.defend();
    double mAA = m.defend();
    double aAA = a.defend();
    
    cout << "=== Attack Comparison ===\n";
    cout << "Warrior: " << wA << endl;
    cout << "Mage   : " << mA << endl;
    cout << "Archer : " << aA << endl;
    
    cout << "\nHighest Attack: ";
    if (wA > mA && wA > aA) cout << "Warrior\n";
    else if (mA > wA && mA > aA) cout << "Mage\n";
    else cout << "Archer\n";
    
    cout << "=== defence Comparison ===\n";
    cout << "Warrior: " << wAA << endl;
    cout << "Mage   : " << mAA << endl;
    cout << "Archer : " << aAA << endl;

    cout<<"\n highest defense:";
    if(wAA>mAA && aAA)cout<<"warrior\n";
    else if(mAA>wAA && mAA >aAA)cout<<"mage";
    else cout<<"archer";
    
    return 0;
}
