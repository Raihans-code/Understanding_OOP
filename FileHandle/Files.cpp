#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Write 30 numbers to file
    // ofstream outFile("NUMBERS.txt");
    // for (int i = 0; i <= 30; i++) {
    //     outFile << i+1.05 << "\n";
    // }
    // outFile.close();
    
    ofstream writefile("String.txt");
    string st;
    getline(cin,st);
    writefile << st;
    writefile.close();
    // Read numbers and calculate average
    // ifstream inFile("NUMBERS.txt");
    // double number, sum = 0;
    // int count = 0;
    
    // while (inFile >> number) {
    //     sum += number;
    //     count++;
    // }
    // inFile.close();
    
    // double average = sum / count;
    // cout << "Average: " << average << endl;
    
    ifstream takeINfile("String.txt");
    string c;
    while(takeINfile>>c)
    {
      cout << c;
      cout << " ";
    }
    return 0;
}