#include <iostream>


int Add(int a, int b) {
    return a + b;
}

void Outcome(int c, int d) {
    int result = Add(c,d);
    std::cout << result << std::endl;
}

int main() {
    Outcome(9,8);
}