#include<iostream>

using namespace std;

class Employee
{
    string name;
    int id;
    float salary;
    public:
    Employee() : name("Unknown"), id(1), salary(500.0) {}
    Employee(string s) : name(s), id(2), salary(1200.0) {}
    Employee(string n, int i) : name(n), id(i), salary(2000.0) {}
    Employee(string n, int i, float s) : name(n), id(i), salary(s) {}

    void display()
    {
        cout << "Name :" << name << ",";
        cout << "ID :" << id << ",";
        cout << "Salary :" << salary << endl;
    }
};
int main()
{
    Employee e1;
    Employee e2("Raihan");
    Employee e3("Mashrafe",3);
    Employee e4("Obaidur",4,3500);
    e1.display();
    e2.display();
    e3.display();
    e4.display();
    
    return 0;
}