#include<iostream>
#include<array>
#include<vector>

std::array<int, 3> a = {1, 2, 3};

class MyVector {
public:

    std::vector<int> table;

    MyVector(std::initializer_list<int> values) {
        table = values;
    }

    MyVector(const std::vector<int>& vec) {
        table = vec;
    }

    MyVector operator+(const MyVector& other) const {
        if (table.size() == other.table.size()) {
            std::vector<int> result;
            result.reserve(table.size()); // avoid reallocations
            for (size_t i = 0; i < table.size(); ++i) {
                result.push_back(table[i] + other.table[i]);
            }
            return MyVector(result);
        }
        throw std::invalid_argument("Vectors of diff sizes");
    }

    void print() const {
        for (int val : table) {
            std::cout << val << " ";
        }
        std::cout << std::endl;
    }
};
 
int main() 
{
    std::cout << a[0] << std::endl;
    MyVector v{1,2};
    MyVector v2{5,5};
    MyVector sum = v + v2;
    sum.print();
    return 0;
};
