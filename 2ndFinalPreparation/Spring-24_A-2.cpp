#include<bits/stdc++.h>
#include <map>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;

class Vector2d
{
    int x;
    int y;
public:
    Vector2d(int x,int y)
    {
        this->x=x;
        this->y=y;
    }
    Vector2d operator+(const Vector2d& rhs)
    {
        return Vector2d(this->x+rhs.x,this->y+rhs.y);
    }

    Vector2d operator-(const Vector2d& rhs)
    {
        return Vector2d(this->x-rhs.x,this->y-rhs.y);
    }
    void operator*(int a)
    {
        this->x = this->x*a;
        this->y = this->y*a;
    }
    void display()
    {
        cout << "x is " << x << endl;
        cout << " y is " << y << endl;
    }
};

class Time
{
    int hours;
    int minutes;
    float seconds;
public:
    Time(int h,int m,float s)
    {
        hours = h;
        minutes = m;
        seconds = s;
    }
    void operator++()
    {
        minutes = minutes+1;
    }
    void display()
    {
        cout << hours << " hour " << minutes << " minutes " << seconds << " seconds " << endl;
    }

};
int main()
{
  
  Vector2d v1(3,7);
  Vector2d v2(8,5);

  Vector2d v3 = v1+v2;
  Vector2d v4 = v2 - v1;

  cout << "for v1 - " << endl;
  v1.display();
   cout << "for v2 - " << endl;
  v2.display();
   cout << "for v3 - " << endl;
  v3.display();
   cout << "for v4 - " << endl;
  v4.display();
  v1*3;
   cout << "After v1*3 - " << endl;
  v1.display();

  Time t1(5,17,35.5);
  t1.display();
  ++t1;
  cout << "After post increment : ";
  t1.display();
  
  return 0;
}
    