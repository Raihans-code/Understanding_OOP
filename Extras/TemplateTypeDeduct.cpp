#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     

template <typename X>
class Calculator
{
public:
    X add(X a,X b)
    {
        return (a+b);
    }
    X subtract(X a,X b)
    {
        X ans;
        (a>b)? ans = a-b:ans = b-a;
        return ans;
    }
};


int main()
{
  optimize();
  
  Calculator<int>intCalc;
  cout << intCalc.add(3,4) << endl;
  cout << intCalc.subtract(5,7) << endl;

  Calculator<double>doubleCalc;
  cout << doubleCalc.add(4.5,7.25) << endl;
  cout << doubleCalc.subtract(102.1,75.7) << endl;
  
  return 0;
}
    