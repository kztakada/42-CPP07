#include <cassert>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>

#include "Array.hpp"

#define MAX_VAL 750
int main() {
    {
        Array<int> numbers(MAX_VAL);
        int* mirror = new int[MAX_VAL];
        srand(time(NULL));
        for (int i = 0; i < MAX_VAL; i++) {
            const int value = rand();
            numbers[i] = value;
            mirror[i] = value;
        }
        // SCOPE
        {
            Array<int> tmp = numbers;
            Array<int> test(tmp);
        }

        for (int i = 0; i < MAX_VAL; i++) {
            if (mirror[i] != numbers[i]) {
                std::cerr << "didn't save the same value!!" << std::endl;
                return 1;
            }
        }
        try {
            numbers[-2] = 0;
        } catch (const std::exception& e) {
            std::cerr << e.what() << '\n';
        }
        try {
            numbers[MAX_VAL] = 0;
        } catch (const std::exception& e) {
            std::cerr << e.what() << '\n';
        }

        for (int i = 0; i < MAX_VAL; i++) {
            numbers[i] = rand();
        }
        delete[] mirror;  //
    }
    std::cout << "-------------------" << std::endl;
    // Array<int> Orthodox Canonical Form test
    {
        Array<int> a;  // default constructor
        assert(a.size() == 0);
        try {
            int val = a[0];  // out-of-bounds access
            (void)val;       // to avoid unused variable warning
            assert(false);   // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }

        Array<int> b(5);  // parameterized constructor
        assert(b.size() == 5);
        for (unsigned int i = 0; i < b.size(); i++) {
            b[i] = i * 10;
        }
        assert(b[0] == 0);
        assert(b[1] == 10);
        assert(b[2] == 20);
        assert(b[3] == 30);
        assert(b[4] == 40);
        try {
            int val = b[5];  // out-of-bounds access
            (void)val;       // to avoid unused variable warning
            assert(false);   // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }

        Array<int> c(b);  // copy constructor
        assert(c.size() == b.size());
        for (unsigned int i = 0; i < c.size(); i++) {
            assert(c[i] == b[i]);
        }
        try {
            int val = c[5];  // out-of-bounds access
            (void)val;       // to avoid unused variable warning
            assert(false);   // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }
        for (unsigned int i = 0; i < c.size(); i++) {
            c[i] *= 10;
        }
        assert(c[0] == 0);
        assert(c[1] == 100);
        assert(c[2] == 200);
        assert(c[3] == 300);
        assert(c[4] == 400);
        assert(b[0] == 0);
        assert(b[1] == 10);
        assert(b[2] == 20);
        assert(b[3] == 30);
        assert(b[4] == 40);

        Array<int> d = b;  // copy assignment operator
        assert(d.size() == b.size());
        for (unsigned int i = 0; i < d.size(); i++) {
            assert(d[i] == b[i]);
        }
        try {
            int val = d[5];  // out-of-bounds access
            (void)val;       // to avoid unused variable warning
            assert(false);   // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }
        for (unsigned int i = 0; i < d.size(); i++) {
            d[i] += 10;
        }
        assert(d[0] == 10);
        assert(d[1] == 20);
        assert(d[2] == 30);
        assert(d[3] == 40);
        assert(d[4] == 50);
        assert(b[0] == 0);
        assert(b[1] == 10);
        assert(b[2] == 20);
        assert(b[3] == 30);
        assert(b[4] == 40);
    }
    std::cout << "-------------------" << std::endl;
    // Array<float> Orthodox Canonical Form test
    {
        Array<float> a;  // default constructor
        assert(a.size() == 0);
        try {
            float val = a[0];  // out-of-bounds access
            (void)val;         // to avoid unused variable warning
            assert(false);     // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }

        Array<float> b(5);  // parameterized constructor
        assert(b.size() == 5);
        for (unsigned int i = 0; i < b.size(); i++) {
            b[i] = i * 1.5f;
        }
        assert(b[0] == 0.0f);
        assert(b[1] == 1.5f);
        assert(b[2] == 3.0f);
        assert(b[3] == 4.5f);
        assert(b[4] == 6.0f);
        try {
            float val = b[5];  // out-of-bounds access
            (void)val;         // to avoid unused variable warning
            assert(false);     // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }

        Array<float> c(b);  // copy constructor
        assert(c.size() == b.size());
        for (unsigned int i = 0; i < c.size(); i++) {
            assert(c[i] == b[i]);
        }
        try {
            float val = c[5];  // out-of-bounds access
            (void)val;         // to avoid unused variable warning
            assert(false);     // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }
        for (unsigned int i = 0; i < c.size(); i++) {
            c[i] *= 2.0f;
        }
        assert(c[0] == 0.0f);
        assert(c[1] == 3.0f);
        assert(c[2] == 6.0f);
        assert(c[3] == 9.0f);
        assert(c[4] == 12.0f);
        assert(b[0] == 0.0f);
        assert(b[1] == 1.5f);
        assert(b[2] == 3.0f);
        assert(b[3] == 4.5f);
        assert(b[4] == 6.0f);
        Array<float> d = b;  // copy assignment operator
        assert(d.size() == b.size());
        for (unsigned int i = 0; i < d.size(); i++) {
            assert(d[i] == b[i]);
        }
        try {
            float val = d[5];  // out-of-bounds access
            (void)val;         // to avoid unused variable warning
            assert(false);     // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }
        for (unsigned int i = 0; i < d.size(); i++) {
            d[i] += 1.0f;
        }
        assert(d[0] == 1.0f);
        assert(d[1] == 2.5f);
        assert(d[2] == 4.0f);
        assert(d[3] == 5.5f);
        assert(d[4] == 7.0f);
        assert(b[0] == 0.0f);
        assert(b[1] == 1.5f);
        assert(b[2] == 3.0f);
        assert(b[3] == 4.5f);
        assert(b[4] == 6.0f);
    }
    std::cout << "-------------------" << std::endl;
    // Array<std::string> Orthodox Canonical Form test
    {
        Array<std::string> a;  // default constructor
        assert(a.size() == 0);
        try {
            std::string val = a[0];  // out-of-bounds access
            (void)val;               // to avoid unused variable warning
            assert(false);           // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }

        Array<std::string> b(3);  // parameterized constructor
        assert(b.size() == 3);
        b[0] = "Hello";
        b[1] = "World";
        b[2] = "!";
        assert(b[0] == "Hello");
        assert(b[1] == "World");
        assert(b[2] == "!");
        try {
            std::string val = b[3];  // out-of-bounds access
            (void)val;               // to avoid unused variable warning
            assert(false);           // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }

        Array<std::string> c(b);  // copy constructor
        assert(c.size() == b.size());
        for (unsigned int i = 0; i < c.size(); i++) {
            assert(c[i] == b[i]);
        }
        try {
            std::string val = c[3];  // out-of-bounds access
            (void)val;               // to avoid unused variable warning
            assert(false);           // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }
        c[1] = "C++";
        assert(c[0] == "Hello");
        assert(c[1] == "C++");
        assert(c[2] == "!");
        assert(b[0] == "Hello");
        assert(b[1] == "World");
        assert(b[2] == "!");

        Array<std::string> d = b;  // copy assignment operator
        assert(d.size() == b.size());
        for (unsigned int i = 0; i < d.size(); i++) {
            assert(d[i] == b[i]);
        }
        try {
            std::string val = d[3];  // out-of-bounds access
            (void)val;               // to avoid unused variable warning
            assert(false);           // should not reach here
        } catch (const std::exception& e) {
            assert(std::string(e.what()) == "Index out of bounds");
        }
        d[0] = "Hi";
        d[2] = "!!!";
        assert(d[0] == "Hi");
        assert(d[1] == "World");
        assert(d[2] == "!!!");
        assert(b[0] == "Hello");
        assert(b[1] == "World");
        assert(b[2] == "!");
    }
    std::cout << "All tests passed!" << std::endl;
    return 0;
}