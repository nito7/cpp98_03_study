#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

class Animal {
public:
    virtual ~Animal() {}

    virtual std::string speak() const = 0;
};

class Dog : public Animal {
public:
    virtual std::string speak() const {
        return "woof";
    }
};

class Cat : public Animal {
public:
    virtual std::string speak() const {
        return "meow";
    }
};

int divide(int a, int b) {
    if (b == 0) {
        throw std::runtime_error("division by zero");
    }
    return a / b;
}

int main() {
    std::cout << "[C++98/03] polymorphism and errors\n";

    Animal* pet = new Dog();
    std::cout << "dog says: " << pet->speak() << "\n";
    delete pet;

    pet = new Cat();
    std::cout << "cat says: " << pet->speak() << "\n";
    delete pet;

    std::auto_ptr<std::string> text(new std::string("auto_ptr owns this"));
    std::auto_ptr<std::string> moved = text;
    std::cout << "auto_ptr transferred: " << *moved << "\n";
    std::cout << "old auto_ptr is now null: " << (text.get() == 0) << "\n";

    try {
        std::cout << "10 / 2 = " << divide(10, 2) << "\n";
        std::cout << "10 / 0 = " << divide(10, 0) << "\n";
    } catch (const std::exception& ex) {
        std::cout << "caught exception: " << ex.what() << "\n";
    }

    //================================================
    std::cout << "\nExercises:\n";
    std::cout << "1. delete を忘れると何が起こるか説明してください\n";
    std::cout << "2. auto_ptr が危険視された理由を説明してください\n";
    std::cout << "3. この例を unique_ptr と override で書き換えてください\n";
}
