#include <iostream>
using namespace std;

int main() {
    // 🔸 Stack allocation
    int a = 10;           // Automatically managed
    int arr[5] = {1, 2, 3, 4, 5};  // Stored on stack

    // 🔹 Heap allocation
    int* p = new int;     // Dynamically allocated
    *p = 20;

    int* heapArr = new int[5];    // Array on heap
    for (int i = 0; i < 5; ++i)
        heapArr[i] = i + 1;

    // Output
    cout << "Stack variable a = " << a << endl;
    cout << "Heap variable *p = " << *p << endl;

    cout << "Heap array: ";
    for (int i = 0; i < 5; ++i)
        cout << heapArr[i] << " ";
    cout << endl;

    // 🔻 Always deallocate heap memory
    delete p;
    delete[] heapArr;
    p = nullptr;
    heapArr = nullptr;

    return 0;
}
