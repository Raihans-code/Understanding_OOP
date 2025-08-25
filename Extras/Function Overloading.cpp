#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
int add(int a,int b)
{
    return(a+b);
}

int add(int &a,int &b,int &c)
{
    return(a+b+c);
}
double add(double a,double b)
{
    return(a+b);
}
int add(double a,int b){ return add(a+b);}
double add(int a,double b){return add(a+b);}

int main()
{
    int n1 = 10, n2 = 15, n3 =15;

    cout << add(n1,n2) << endl;
    cout << add(n1,n2,n3) << endl;
    cout << add(0.5,20.2) << endl;
  
  
  return 0;
}
    