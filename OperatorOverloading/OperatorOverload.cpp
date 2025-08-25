#include<bits/stdc++.h>
#include <string>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;

class Point
{
  int x;
  int y;
public:
  Point(int a=0, int b=0)
  {
    x =  a;
    y =  b;
  }
  Point operator+(const Point &left)//Operator Overloading
  {
    Point result;
    result.x = x+left.x;
    result.y = y+left.y;
    return  result;
  }
  friend Point operator-(const Point &right,const Point &left)//Operator Overloading using Friend function
  {
    Point result;
    result.x = right.x+left.x;
    result.y = right.y+left.y;
    return  result;
  }
 
  void display()
  {
    cout << "X axes value : " << x << endl;
    cout << "Y axes value : " << y << endl;
  }
};

int main()
{

  Point p1(2,5),p2(3,7);
  Point p3 = p1 + p2;
  Point p4 = p2 - p1;

  cout << "For p3 -" << endl;
  p3.display();
  cout << "For p4 -" << endl;
  p4.display();

  Point p5 = operator-(p3,p4);// can be called like this as function.
  
  cout << "For p5 -" << endl;
  p5.display();

  return 0;
}
    