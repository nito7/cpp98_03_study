#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

template <typename T>
T max_value(const T& left, const T& right) {
    return (left < right) ? right : left;
}

template <typename T>
class Box {
public:
    explicit Box(const T& value)
        : value_(value) {}

    const T& get() const {
        return value_;
    }

private:
    T value_;
};

class IsLongerThanThree {
public:
    bool operator()(const std::string& value) const {
        return value.size() > 3;
    }
};

int main() {
    std::cout << "[C++98/03] templates and STL\n";

    std::cout << "max int: " << max_value(3, 8) << "\n";
    std::cout << "max string: " << max_value(std::string("abc"), std::string("xyz")) << "\n";

    Box<std::string> box("template class");
    std::cout << "box value: " << box.get() << "\n";

    std::vector<std::string> words;
    words.push_back("hi");
    words.push_back("apple");
    words.push_back("sun");
    words.push_back("cloud");

    std::vector<std::string>::iterator it =
        std::find_if(words.begin(), words.end(), IsLongerThanThree());

    if (it != words.end()) {
        std::cout << "first long word: " << *it << "\n";
    }

    //================================================
    std::cout << "\nExercises:\n";
    std::cout << "1. functor を関数ポインタで置き換えられるか比べてください\n";
    std::cout << "2. find_if の条件を 5 文字超えに変えてください\n";
    std::cout << "3. この例を lambda と auto でどう短くできるか考えてください\n";
}
