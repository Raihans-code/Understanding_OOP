#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
class Base
{
public:
    Base()
    {
        cout << "Base Constructor" << endl;
    }
    virtual~Base()
    {
        cout << "Base Destructor" << endl;
    }
};
class Derived:public Base
{
public:
    Derived()
    {
        cout << "Derived Constructor" << endl;
    }
    ~Derived()
    {
        cout << "Derived Destructor" << endl;
    }
};

int main()
{
  
  Base *b = new Derived(); //if we use this without virtual Destructor only base class Destructor happens not Derived, so memory leak happens.

  delete b;
  
  
  return 0;
}
    