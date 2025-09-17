#include <cassert>
#include <iostream>

#include "iter.hpp"

template <typename T>
void increment(T value) {
    ++value;
}
template <typename T>
void print(const T value) {
    std::cout << "val: " << value << std::endl;
}
template <typename T>
void incrementRef(T& value) {
    ++value;
}
template <typename T>
void printRef(const T& value) {
    std::cout << "refVal: " << value << std::endl;
}

void incrementInt(int value) { ++value; }
void printInt(const int value) {
    std::cout << "intVal: " << value << std::endl;
}

int main(void) {
    {
        std::cout << "----- int -----" << std::endl;
        int array[] = {0, 1, 2, 3, 4};
        size_t length = sizeof(array) / sizeof(array[0]);
        ::iter(array, length, increment<int>);
        assert(array[0] == 0);  // no change because passed by value
        assert(array[1] == 1);
        assert(array[2] == 2);
        assert(array[3] == 3);
        assert(array[4] == 4);
        ::iter(array, length, print<int>);
        ::iter(array, length, incrementRef);
        assert(array[0] == 1);  // is changed because passed by reference
        assert(array[1] == 2);
        assert(array[2] == 3);
        assert(array[3] == 4);
        assert(array[4] == 5);
        ::iter(array, length, printRef);
    }
    {
        std::cout << "----- double -----" << std::endl;
        double array[] = {0.0, 1.1, 2.2, 3.3, 4.4};
        size_t length = sizeof(array) / sizeof(array[0]);
        ::iter(array, length, increment<double>);
        assert(array[0] == 0.0);  // no change because passed by value
        assert(array[1] == 1.1);
        assert(array[2] == 2.2);
        assert(array[3] == 3.3);
        assert(array[4] == 4.4);
        ::iter(array, length, print<double>);
        ::iter(array, length, incrementRef);
        assert(array[0] == 1.0);  // is changed because passed by reference
        assert(array[1] == 2.1);
        assert(array[2] == 3.2);
        assert(array[3] == 4.3);
        assert(array[4] == 5.4);
        ::iter(array, length, printRef);
    }
    {
        std::cout << "----- char -----" << std::endl;
        char array[] = {'a', 'b', 'c', 'd', 'e'};
        size_t length = sizeof(array) / sizeof(array[0]);
        ::iter(array, length, increment<char>);
        assert(array[0] == 'a');  /// no change because passed by value
        assert(array[1] == 'b');
        assert(array[2] == 'c');
        assert(array[3] == 'd');
        assert(array[4] == 'e');
        ::iter(array, length, print<char>);
        ::iter(array, length, incrementRef);
        assert(array[0] == 'b');  // is changed because passed by reference
        assert(array[1] == 'c');
        assert(array[2] == 'd');
        assert(array[3] == 'e');
        assert(array[4] == 'f');
        ::iter(array, length, printRef);
    }
    {
        std::cout << "----- int concrete func -----" << std::endl;
        int array[] = {10, 20, 30};
        size_t length = sizeof(array) / sizeof(array[0]);
        ::iter(array, length, incrementInt);
        assert(array[0] == 10);  // no change because passed by value
        assert(array[1] == 20);
        assert(array[2] == 30);
        ::iter(array, length, printInt);
    }
    return 0;
}