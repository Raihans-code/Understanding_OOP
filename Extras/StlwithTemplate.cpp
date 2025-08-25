#include<iostream>

using namespace std;
template<typename T>
class Vector
{
    T *arr;
    int size;
    public:
    Vector(int s)
    {
        size =  s;
        arr  = new T[size];
        for(int i=0;i<size;i++) cin >> arr[i];
    }
    void print()
    {
        for(int i=0;i<size;i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    ~Vector()
    {
        delete[] arr;
        arr =nullptr;
        cout << "Deleted the vector"<< endl;
    }

};



int main()
{
    Vector<int>v1(5);

    v1.print();

    Vector<string>v2(3);

    v2.print();
    return 0;
};