#include <cassert>
#include <iostream>

#include "whatever.hpp"

int main(void) {
    {
        int a = 2;
        int b = 3;
        ::swap(a, b);
        std::cout << "a = " << a << ", b = " << b << std::endl;
        std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
        std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
        std::string c = "chaine1";
        std::string d = "chaine2";
        ::swap(c, d);
        std::cout << "c = " << c << ", d = " << d << std::endl;
        std::cout << "min( c, d ) = " << ::min(c, d) << std::endl;
        std::cout << "max( c, d ) = " << ::max(c, d) << std::endl;
    }
    std::cout << "----- my tests -----" << std::endl;
    {
        int a = 0;
        int b = 0;
        ::swap(a, b);
        assert(a == 0);
        assert(b == 0);
        std::cout << "a = " << a << ", b = " << b << std::endl;
        assert(::min(a, b) == 0);
        assert(::max(a, b) == 0);
        std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
        std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
    }
    {
        int a = 4;
        int b = 3;
        ::swap(a, b);
        assert(a == 3);
        assert(b == 4);
        std::cout << "a = " << a << ", b = " << b << std::endl;
        assert(::min(a, b) == 3);
        assert(::max(a, b) == 4);
        std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
        std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
    }
    {
        double a = 2.1;
        double b = 3.6;
        ::swap(a, b);
        assert(a == 3.6);
        assert(b == 2.1);
        std::cout << "a = " << a << ", b = " << b << std::endl;
        assert(::min(a, b) == 2.1);
        assert(::max(a, b) == 3.6);
        std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
        std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
    }
    {
        double a = 3.5;
        double b = 3.5;
        ::swap(a, b);
        assert(a == 3.5);
        assert(b == 3.5);
        std::cout << "a = " << a << ", b = " << b << std::endl;
        assert(::min(a, b) == 3.5);
        assert(::max(a, b) == 3.5);
        std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
        std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
    }
    {
        double a = 4.8;
        double b = 3.6;
        ::swap(a, b);
        assert(a == 3.6);
        assert(b == 4.8);
        std::cout << "a = " << a << ", b = " << b << std::endl;
        assert(::min(a, b) == 3.6);
        assert(::max(a, b) == 4.8);
        std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
        std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;
    }
    return 0;
}