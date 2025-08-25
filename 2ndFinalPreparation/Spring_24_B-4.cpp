#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
template <typename T>
class Array
{
    T *arr;
    int size;
public:
    Array(int s)
    {
        size = s;
        arr = new T[size];
        for(int i=0;i<size;i++) cin >> arr[i];
    }
    int sum()
    {
        T sum = 0;
        for (int i = 0; i < size; ++i)
        {
            sum+=arr[i];
        }
        return  sum;
    }
    void display()
    {
        for(int i=0;i<size;i++)
        {
            cout << arr[i] << " ";
        }cout << endl;
    }
};

int main()
{
    int n;
    cin >> n;
  Array<double>a(n);

  a.display();
      
  cout << "Sum of a is : " << a.sum() << endl; 
  
  return 0;
}
    