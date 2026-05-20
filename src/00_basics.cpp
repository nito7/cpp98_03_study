#include <algorithm>
#include <functional>
#include <iostream>
#include <string>
#include <vector>

typedef std::vector<int> IntVector;

void print_value(int value) {
    std::cout << value << " ";
}

bool greater_than(int left, int right) {
    return left > right;
}

int main() {
    std::cout << "[C++98/03] basics\n";

    IntVector values;
    values.push_back(3);
    values.push_back(1);
    values.push_back(4);
    values.push_back(2);

    std::cout << "iterator loop: ";
    for (IntVector::const_iterator it = values.begin(); it != values.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    std::sort(values.begin(), values.end(), greater_than);
    std::cout << "sorted with function pointer: ";
    std::for_each(values.begin(), values.end(), print_value);
    std::cout << "\n";

    std::string text = "explicit type names are common";
    std::string::size_type length = text.size();
    std::cout << "explicit size type: " << length << "\n";

    //================================================
    std::cout << "\nExercises:\n";

    std::cout << "1. iterator loop を index loop で書き直してください\n";
    for (int i = 0; i < values.size(); i++) {
        print_value(values[i]);
    }
    std::cout << "\n";

    std::cout << "2. typedef を複数定義して読みづらさを確認してください\n";

    std::cout << "3. この例を C++11 の auto と lambda で書き換えてください\n";
    auto origin_values = values;
    std::sort(origin_values.begin(), origin_values.end(), [](int a, int b) { return a < b; });
    for (IntVector::const_iterator it = origin_values.begin(); it != origin_values.end(); ++it) {
        print_value(*it);
    }
    std::cout << "\n";
}
