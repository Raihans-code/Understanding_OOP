#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    virtual void display() {
        cout << "Hi! My name is " << name << " and I am " << age << " years old." << "\n"; 
    }
};

class Student : public Person {
    int id;
    float gpa;
public:
    Student(string n, int a, int i, float g)
        : Person(n, a), id(i), gpa(g) {}

    void display() override {
        Person::display();
        cout << "I am a Student. My ID is " << id << " and GPA is " << gpa << ".\n";
    }
};

class Teacher : public Person {
    string subject;
    float salary;
public:
    Teacher(string n, int a, string subj, float sal)
        : Person(n, a), subject(subj), salary(sal) {}

    void display() override {
        Person::display();
        cout << "I am a " << subject << " teacher. My salary is " << salary << ".\n";
    }
};

int main() {
    // Getting input from user
    string name;
    int age;

    cout << "Enter student details:\n";
    getline(cin,name);
    cin >> age;
    int id;
    float gpa;
    cin >> id >> gpa;
    Student s(name,age,id,gpa);


    cout << "\nEnter teacher details:\n";
    cin.ignore();
    getline(cin,name);
    cin >> age;
    string subject;
    float salary;
    cin >> subject >> salary;
    Teacher t(name, age, subject, salary);

    cout << "\n--- Output ---\n";
    s.display();
    t.display();

    return 0;
}
