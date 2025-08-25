#include<bits/stdc++.h>

using namespace std;

class Warrior
{
    string name;
    int strength;
    int health;
    public:
    Warrior()
    {
        name="Newbie";
        strength=5;
        health=50;
        cout <<" Warrior Respawned : " << name << " " << strength << " " << health << "\n";
    }
    Warrior(string name,int strength,int health)
    {
        this->name=name;
        this->strength=strength;
        this->health=health;
        cout <<" Warrior Respawned : " << name << " " << strength << " " << health << "\n";
    }
    void battle(Warrior &a,Warrior &b)
    {
        cout << a.name << " V/S" << b.name << "\n";
        int i=1;
        while(a.health>0||b.health>0)
        {
            a.health=a.health*i-b.strength;
            b.health=b.health*i-a.strength;
            if(a.health<=0) break;
            if(b.health<=0) break;
            i++;
        }
        cout << "Attack Count : " <<  i << endl;
        if(a.health>b.health) cout << "Winner :" << a.name << "\n";
        else if(a.health<b.health) cout << "Winner :" << b.name << "\n";
        else
        {
            cout << "Draw!\n";
            cout << "Health of " << a.name << " is " << a.health << "\n";
            cout << "Health of " << b.name << " is " << b.health << "\n";
        }
    }
    ~Warrior()
    {
    };
};
int main()
{
    Warrior n1;
    Warrior n2("Raihan",10,100);
    
    n1.battle(n1,n2);

    return 0;
}