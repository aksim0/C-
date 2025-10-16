#include <iostream>
#include <algorithm>  
#include <cctype>  
#include <string>
using namespace std;

std::string to_lowercase(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(),
                   [](unsigned char c) { return std::tolower(c); });
    return s;
}

int main() {

int x, y;
int sum;
std:: string method;
cout << "Please type the desired method: " ;
std::getline(std::cin, method );
std:: string low = to_lowercase(method);

if (low == "multiplication") {
    cout << "Type a number: ";
    cin >> x;
    cout << "Type another number: ";
    cin >> y;
    sum = x * y;
    cout << "Sum is: " << sum;
}
else if (low == "subtraction") { 
    cout << "Type a number: ";
    cin >> x;
    cout << "Type another number: ";
    cin >> y;
    sum = x - y; 
    cout << "Difference is: " << sum;
}
else if (low == "division") { 
    cout << "Type a number: ";
    cin >> x;
    cout << "Type another number: ";
    cin >> y;
    if (y != 0)
        cout << "Result is: " << x / y;
    else
        cout << "Cannot divide by zero!";
}

else if (low == "addition") {
    cout << "Type a number: ";
    cin >> x;
    cout << "Type another number: ";
    cin >> y;
    sum = x + y;
    cout << "Sum is: " << sum;
}
else {
    cout << "Unrecognized input: \"" << low << "\"\n";
}

}