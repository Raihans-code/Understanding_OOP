#include<iostream>


using namespace std;

template <typename T>
T max(T &x,T &y)
{
    return (x<y)? y:x;
}
template <typename T>
T multy(const T &a,const T &b)
{
    return a*b;
}

int main()
{
    

    cout << max(47,49) << "\n";
    cout << max(79.01,101.2) << "\n";
    
    cout << multy(47,49) << "\n";
    cout << multy(79.01,101.2) << "\n";
}


/*Function Templates are Blueprint,they are not Function declaration and definition
  Real function declaration and definition,aka templates are created when you call the function arguements.
  If function parameters are same type(T,T) then the arguements you call the function with must also match,otherwise you get a compile error.
  Template instance wont always do what you want,A good example is when you call our maximum function with pointers.Disaster!
  The arguement passed to a function template must support the operation that are done in the body of the function*/