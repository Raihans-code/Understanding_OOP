#include<iostream>

using namespace std;

/*
template<class T1,class T2>  (COMA SEPERATED)
class NameOfClass{           
   //body;
};
*/

template<typename S,typename N>
class MyClass
{
    public:
    S data1;
    N data2;

    MyClass(S a,N b)
    {
        this->data1 = a;
        this->data2 = b;
    }
    void display()
    {
        cout << data1<<"  "<< data2 << endl;
    }
};
int main()
{
    MyClass<string,float>obj1("C243212",3.90);
    obj1.display();
    MyClass<int,string>obj2(1,"Raihan ISlam");
    obj2.display();

    return 0;
}