#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
class Test
{
    int *x;
public:
    Test(int val = 0)
    {
        x = new int(val);
    }
    void print()
    {
        cout << " x is " << *x << endl;
    }
    void setx(int val){ *x = val;}
    ~Test()
    {
        delete x;
        x = nullptr;
    }
    Test &operator=(const Test &right) //without this compiler will make shallow copy and we will be left with two pointer pointing towards same  memory
    {
        if(this!= &right) *x= *(right.x);
        return  *this;
    }
};

int main()
{
    Test t1(10);
    Test t2;
    t2 = t1;
    t1.setx(20);
    cout << "First ";
    t1.print();
    cout << "Second ";
    t2.print();
  
  
  
  return 0;
}
    