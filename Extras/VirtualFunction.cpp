#include<iostream>
using namespace std;

//Virtual functions are used to achieve dynamic polymorphism.Which is the ability to call Derive class functions using Base class pointer or reference

class Shape
{
    public:
    virtual void draw()
    {
        cout << "This is a Shape\n";
    }
};
class Circle:public Shape
{
    public:
    void draw()
    {
        cout << "This is a Circle\n";
    }
};
class Rectangle:public Shape
{
    public:
    void draw()
    {
        cout << "This is Rectangle\n";
    }
};
int main()
{
    //if we do this without virtual function we get only Base class draw/function
    Shape *ptr = new Circle;
    (*ptr).draw();
    (*ptr).Shape::draw();
    delete ptr;
    ptr = nullptr;
    //or
    Rectangle r;
    Shape &p = r;
    p.draw();
    p.Shape::draw();

    return 0;
}