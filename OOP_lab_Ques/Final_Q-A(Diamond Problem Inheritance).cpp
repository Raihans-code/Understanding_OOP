#include<bits/stdc++.h>

using namespace std;

class Combatant
{
public:
    string name;
    int strength;
    int agility;
    virtual int attack() = 0;
};
class Archer:virtual public Combatant
{   
public:
    Archer(){}
    Archer(string &name,int &strength,int &agility)
    {
        this->name=name;
        this->strength=strength;
        this->agility=agility;
    }
    int attack() override
    {
        int damage = strength*agility;
        return damage;
    }

};
class Swordsman:virtual public Combatant
{   
public:
    Swordsman(){}
    Swordsman(string &name,int &strength,int &agility)
    {

        this->name=name;
        this->strength=strength;
        this->agility=agility;
    }
    int attack() override
    {
        int damage = strength*agility;
        return damage;
    }
};

class Mage:public Archer,public Swordsman
{   
    
public:
    Mage(string &name,int &strength,int &agility)
    {
        this->name=name;
        this->strength=strength;
        this->agility=agility;
    }
    int attack() override
    {
        int damage = strength*agility;
        return damage;
    }
};

int main()
{
    string n1;
    int s1,a1;
    cout << "Mage Name:";
    cin >> n1;
    cout << "Mage strength:";
    cin >> s1;
    cout << "Mage Agility:";
    cin >> a1;
    Mage m(n1,s1,a1);
    string n2;
    int s2,a2;
    cout << "Swordsman Name:";
    cin >> n2;
    cout << "Swordsman strength:";
    cin >> s2;
    cout << "Swordsman Agility:";
    cin >> a2;
    Swordsman s(n2,s2,a2);
    if(m.attack()>s.attack())
    {
        cout << m.name <<" wins." << endl;
        cout << "Damage Dealt :" << m.attack() << endl;
    }
    else
    {
        cout << s.name<<" wins." << endl;
        cout << "Damage Dealt :" << s.attack() << endl;
    }

}