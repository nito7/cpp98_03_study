#include <cstring>
#include <iostream>
#include <vector>

class Buffer {
public:
    explicit Buffer(std::size_t size)
        : size_(size), data_(new char[size]) {
        std::memset(data_, 0, size_);
    }

    Buffer(const Buffer& other)
        : size_(other.size_), data_(new char[other.size_]) {
        std::memcpy(data_, other.data_, size_);
    }

    Buffer& operator=(const Buffer& other) {
        // 自身への代入を防ぐ
        if (this != &other) {
            char* next = new char[other.size_];
            std::memcpy(next, other.data_, other.size_);
            delete[] data_;
            data_ = next;
            size_ = other.size_;
        }
        // 連鎖代入(a = b = c)を可能にするためオブジェクト自身を返却
        return *this;
    }

    ~Buffer() {
        delete[] data_;
    }

    void fill(char value) {
        std::memset(data_, value, size_);
    }

    std::size_t size() const {
        return size_;
    }

private:
    std::size_t size_;
    char* data_;
};

class VBuffer {
public:
    explicit VBuffer(std::size_t size)
        : data_(size, 0) {}

    void fill(char value) {
       std::fill(data_.begin(), data_.end(), value);
    }
    
    std::size_t size() const {
        return data_.size();
    }

private:
    std::vector<char> data_;
};

class FileGuard {
public:
    explicit FileGuard(const char* name)
        : name_(name) {
        std::cout << "open resource: " << name_ << "\n";
    }

    ~FileGuard() {
        std::cout << "close resource: " << name_ << "\n";
    }

private:
    const char* name_;
};

int main() {
    std::cout << "[C++98/03] classes and RAII\n";

    Buffer a(8);
    a.fill('A');

    Buffer b = a;
    Buffer c(4);
    c = a;

    std::cout << "copied buffer size: " << b.size() << "\n";
    std::cout << "assigned buffer size: " << c.size() << "\n";

    VBuffer x(8);
    x.fill('X');

    VBuffer y = x;
    VBuffer z(4);
    z = x;

    std::cout << "copied buffer size: " << y.size() << "\n";
    std::cout << "assigned buffer size: " << z.size() << "\n";

    {
        FileGuard guard("data.txt");
        std::cout << "resource is alive in this scope\n";
    }

    //================================================
    std::cout << "\nExercises:\n";

    std::cout << "1. copy constructor を消すと何が危険か説明してください\n";
    // デフォルトのコピーコンストラクタはメンバを(ポインタとして)コピーする
    // Buffer a(8);
    // Buffer b = a;
    // をしたときに、a.data_ と b.data_ が同じものを指してしまう

    std::cout << "2. Rule of Three が必要になる理由を説明してください\n";
    // Rule of Three
    //  - ~T();                           // destructor
    //  - T(const T& other);              // copy constructor
    //  - T& operator=(const T& other);   // copy assignment operator
    // 
    // 二重解放を防ぐためのルール
    // C++11では、これに move constructor, move assignment が追加 (Rule of Five)

    std::cout << "3. この設計を unique_ptr/vector でどう簡略化できるか考えてください\n";
    // VBuffer class
}
