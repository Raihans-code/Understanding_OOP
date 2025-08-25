#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
class Point
{
    int co[2]; // x->0 y->0
public:
    Point(int x,int y)
    {
        co[0] = x;
        co[1] = y;
    }

    void display()
    {
        cout << "Value of X is " << co[0] << endl;
        cout << "Value of Y is " << co[1] << endl;
    }

    int &operator[](int pos)
    {
        if(pos == 0) return co[0];
        else if(pos == 1) return co[1];
        else
        {
            cout << "Out of bound case." << endl;
            exit(0);
        } 
    }
};

int main()
{
  optimize();
  
  Point p1(3,4);

  p1.display();

  p1[0] = 5;
  p1[1] = 7;
  p1[2] = 7;
  p1.display();
  
  return 0;
}
    