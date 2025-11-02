#include <iostream>
using namespace std;

double compute (double a, double b, char op) {
    switch(op) {
        case '+' : {
            return a + b;
        }

        case '-' : {
            return a - b;
        }

        case '*' : {
            return a * b;
        }

        case '/' : {
            if (b != 0) {
                return a / b;
            } else {
            cout << "b can't be zero dumbahh";
            return 0;
        }
        }
       
        default:
        return 0;
    }
}

void Result(double c, double d, char op) {
    double result = compute(c,d,op);
    cout << result << endl;
}

int main() {
    double x, y;
    char oP;

    cout << "Enter one of the operators (+ - * /): ";
    cin >> oP;

    cout << "Enter the two numbers: ";
    cin >> x >> y;

    Result(x,y,oP);
    return 0;
}