#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
class Fighter
{
public:
    Fighter(){}
    virtual int powerlevel()
    {
        cout << "Operates on Fighters powerlevel." << endl;
        return 0;
    }
};

class Shinobi:public Fighter
{
public:
    int strength;
    int agility;
    Shinobi(int &s,int &a)
    {
        strength=s;
        agility=a;
    }
    int powerlevel() override
    {
        return (strength+agility);
    }
};
class Samurai:public Fighter
{
public:
    int strength;
    int agility;
    int en;
    Samurai(int &s,int &a,int &e)
    {
        strength=s;
        agility=a;
        en = e;
    }
    int powerlevel() override
    {
        return (strength*en);
    }
};
bool operator>(Shinobi &k,Samurai &s)
{
    if(k.powerlevel()>s.powerlevel()) return true;
    else return false;
}
int main()
{
    int enhance;
    cin >> enhance;
    int s1,a1;
    cout << "Shinobi :";
    cin >> s1 >> a1;
    Shinobi sh(s1,a1);
    int s2,a2;
    cout << "Samurai :";
    cin >> s2 >>a2;
    Samurai sa(s2,a2,enhance);
    if(sh>sa) cout << "Champion : Shinobi with powerlevel " << sh.powerlevel() << endl;
    else cout << "Champion :Samurai with powerlevel" << sa.powerlevel() << endl;

  
  
  return 0;
}
    