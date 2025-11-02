#include <iostream>
#include <limits>
using namespace std;

int Digitsnum(int a) {
    while (a > 0) {
        
    }
    
};

int main() {
    int x;
    cout << "Is your number an armstrong?\n Type it.";

    while (!(cin >> x)) {
        cout << "Invalid input. Please enter an integer: ";
        cin.clear(); 
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    Digitsnum(x);
}