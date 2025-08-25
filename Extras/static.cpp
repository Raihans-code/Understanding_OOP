#include <iostream>
using namespace std;

class school
{
    string name;
    static int studentCount;//shared variable for all object
    const static string school_Name;//const but not safe to use for array sizes or template parameter
    constexpr static double max_grade=4.85;//garaunteed constant at compile time best if use constant
    
    public:
    school()
    {
        studentCount++;
        cout << "School Name :" << school_Name << endl;
        cout << "MaX Grade   :" << max_grade << endl;
    }
    static void printStat()
    {
        cout << "Total Student Count :" << studentCount << endl;
    }
};
const string school:: school_Name = "Municipal Model School";
int school::studentCount = 0;

int main()
{
    school s1,s2,s3;
    school::printStat();

}