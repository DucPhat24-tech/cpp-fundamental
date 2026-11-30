#include <iostream>
using namespace std;

int main() {
    int mathScore, progScore, engScore;
    int* ptrMath = &mathScore;
    int* ptrProg = &progScore;
    int* ptrEng = &engScore;

    cout << "Enter Mathematics score: ";
    cin >> *ptrMath;

    cout << "Enter Programming score: ";
    cin >> *ptrProg;

    cout << "Enter English score: ";
    cin >> *ptrEng;

    // Display the scores 
    cout << "Mathematics: " << *ptrMath << endl;
    cout << "Programming: " << *ptrProg << endl;
    cout << "English:     " << *ptrEng << endl;

    // Display the memory address 
    cout << "\n--- Memory Addresses ---\n";
    cout << "Address of Programming score: " << ptrProg << endl;
    cout << "Address of English score:     " << ptrEng << endl;

    (*ptrProg)++;

    cout << "Programming: " << *ptrProg << endl;

    return 0;
}