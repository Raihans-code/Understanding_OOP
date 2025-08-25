#include<bits/stdc++.h>
#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL); 
using namespace std;
     
class Printer
{
    string name;
    int availablePaper;
public:
    Printer(string name,int paper)
    {
        this->name = name;
        this->availablePaper=paper;
    }
    void print(string txtDoc)
    {
        int requiredPaper = txtDoc.length()/10;
        if(requiredPaper>availablePaper)
        {
            throw 0.0;
        }
        cout << "Printing ... " << txtDoc << endl;
        availablePaper-=requiredPaper;
    }
};

int main()
{
  
  Printer myprinter("HPDeskJet",10);

  try
  {
    myprinter.print("Hello ,Iam Raihan Islam.I am Computer Science Student.");
    myprinter.print("Hello ,Iam Raihan Islam.I am Computer Science Student.");
    myprinter.print("Hello ,Iam Raihan Islam.I am Computer Science Student.");
    myprinter.print("Hello ,Iam Raihan Islam.I am Computer Science Student.");
  }
  catch(const char* txtException)
  {
    cout << "Exception : " << txtException << endl;
  }
  catch(const int& txtException)
  {
    cout << "Exception : " << txtException << endl;
  }
  catch(...)
  {
    cout << "Exception : Defautl " << endl;
  }
  
  return  0;
}
    