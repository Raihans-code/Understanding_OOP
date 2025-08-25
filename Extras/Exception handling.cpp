#include<bits/stdc++.h>
#include <exception>
#include <new>
#include <stdexcept>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     


int main()
{
  string word = "four";


  try //try block to throw to catch
  {
    //cout << word.at(4)<< endl; //Throwing by built in at function
    int *array = new int[9999999999];
    cout << "No error" << endl;
  }
  catch(const out_of_range &e)
  {
    cout << "First Catch : " << e.what() << endl;
  }
  catch(const logic_error &e) // catch block to catch exception 
  {
    cout << "Second Catch : " << e.what() << endl;
  }
  catch(const bad_alloc& e)
  {
    cout << "Third Catch : " << e.what() << endl;
  }
  catch(const runtime_error &e)
  {
    cout << "Fourth Catch : " << e.what() << endl;
  }
  catch(...)//the '...' means to catch any kind of exception
  {
    cout << "An exception caught!"<< endl;
  }
  return 0;
}

