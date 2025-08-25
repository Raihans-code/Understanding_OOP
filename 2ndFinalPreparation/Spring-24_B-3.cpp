#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
class Employee
{
protected:
    string name;
    int age;
    double salary;
public:
    Employee(){}
    Employee(string n,int a,double s)
    {
        name = n;
        age = a;
    }
    virtual ~Employee()
    {
        cout << "Employee Destructor" << endl;
    }
    virtual double getsalary() = 0;
    virtual void gettype() = 0;
    void display()
    {
        cout << "Employee Name : " << name << endl;
        cout << "Employee Age : " << age << endl;
        cout << "Employee Salary : " << salary << endl;
    }
};
class Faculty:public Employee
{
    string department;
public:
    Faculty(string n,int a,double s,string d)
    {
        name  = n;
        age = a;
        salary = s;
        department = d;
    }
    double getsalary()
    {
        return (salary+10000);
    }
    void gettype()
    {
        cout << "Employee Type : Faculty" << endl;
    }
    void display()
    {
        Employee::display();
        cout << "Employee of department : " << department << endl;

    }
    ~Faculty(){
        cout << "Faculty Destructor" << endl;
    }
}; 

class Staff : public Employee
{
    string service;
public:
    Staff(string n,int a,double s,string d)
    {
        name  = n;
        age = a;
        salary = s;
        service = d;
    }
    double getsalary()
    {
        return salary;
    }
    void gettype()
    {
        cout << "Employee of Administrator" << endl;
    }
    void display()
    {
        Employee::display();
        cout << "Employee Type : " << service << endl;
    }
    ~Staff()
    {
        cout << "Staff Destructor" << endl;
    }
};

int main()
{
  Faculty prof("Amad Uddin",42,40000,"Computer Science & Engineering");

  Staff admin("Jamal Ahmed",30,15000,"Office administrator");

  Employee *emp[2] = {&prof,&admin};


  for(auto view:emp)
  {
    view->gettype();
    view->display();
  }


  
  
  
  return 0;
}
    