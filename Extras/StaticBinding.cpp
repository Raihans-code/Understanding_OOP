#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
float sumNumber(float a , float b)
{
  return (a+b);   
}
float sumNumber(float a , float b,float c)
{
  return (a+b+c);   
}
int main()
{
  
  cout << sumNumber(2.5,3.5,1)<< endl;
  cout << sumNumber(3,2)<< endl;
  
  
  return 0;
}
    