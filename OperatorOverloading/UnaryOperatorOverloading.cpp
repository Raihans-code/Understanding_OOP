#include<bits/stdc++.h>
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
  
  void display()
  {
    cout << "X axes value : " << x << endl;
    cout << "Y axes value : " << y << endl;
    cout << endl;
  }
  Point operator-()
  {
    Point result;
    result.x = -x;
    result.y = -y;
    return result;
  }
  Point operator++(int)//Post Increment 
  {
    Point result;
    result.x = this->x++;
    result.y =  this->y++;
    return result;
  }
  Point operator++()//Pre Increment
  {
    Point result;
    result.x = ++this->x;
    result.y = ++this->y;
    return result;
  }
   bool operator==(Point &left)
  {
    if(this->x!=left.x && this->y!=left.y) return false;
    else return true;
  }
};


int main()
{
  optimize();
  
  Point p1(5,7),p2;

  p1.display();
  p2.display();

  Point p3 =  -p1;

  p3.display();

  ++p2;
  p2.display();
  p3++;
  p3.display();

  (p2==p3)? cout << "p2 & p3 is equal"<< endl : cout << "p2 & p3 not equal"<< endl;
  return 0;
}
    