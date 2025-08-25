#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
struct E{
    const char* message;
    E()
    {
        message = "Class E";
    }
};

void f()
{
    try{
        cout << "In try block f()" << endl;
        E myexception;
        throw myexception;
    }
    catch(E &e)
    {
        cout << "Exception :" << e.message << endl;
    }
}
int main()
{
  
  
  
  
  return 0;
}
    