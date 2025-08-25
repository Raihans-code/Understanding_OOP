#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
//Dangling Pointers are Bad.Pointer that dont point to valid memory address.Undefined Behaviour.
/*Three Types of Dangling Pointers
    1.Uninitialized Pointer.
    2.Deleted Pointer.
    3.Multiple Pointers Pointing to same Memory.
*/


int main()
{  
    //case 1
    int *ptr;
    cin.ignore();
    cout << *ptr << endl;
    delete ptr;
    //case 2
    cout << *ptr << endl;
    // case 3 is multiple pointer pointing towards same memory/variable .

    //Dont use Dangling Pointer

    ptr = nullptr;//Always try to use nullptr after delete;



  return 0;
}
    