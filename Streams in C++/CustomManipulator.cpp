#include<bits/stdc++.h>
#include <cstdio>
#include <iomanip>
#include <ostream>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
ostream& customFloat(ostream& output)
{
    output<< setw(12);
    output << right;
    output << setprecision(3);
    output << setfill('9') << setfill('2');
    return output;
}

int main()
{
  

   customFloat(cout) << 15.789 << endl;
   cout << endl;

    double num = 123.45;
    cout.width(10);     // Set field width
    cout << num << endl;
    
    cout.precision(2);  // Set decimal precision
    cout << num << endl;
    
    cout.fill('*');     // Set fill character
    cout.width(10);
    cout << num << endl;
    
    cout.setf(ios::fixed);  // Set fixed format
    cout << num << endl;
  
  return 0;
}
    