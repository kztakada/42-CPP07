#ifndef ITER_HPP
#define ITER_HPP

#include <cstddef>

// T
// is makes a modifiable copy of the value.  (heavy for large objects)
template <typename T>
void iter(T* array, size_t length, void (*func)(T)) {
    for (size_t i = 0; i < length; ++i) {
        func(array[i]);
    }
}

// const T
// is make a copy of the value. (heavy for large objects)
template <typename T>
void iter(const T* array, size_t length, void (*func)(const T)) {
    for (size_t i = 0; i < length; ++i) {
        func(array[i]);
    }
}

// reference of T
// is modifiable the original value.
template <typename T>
void iter(T* array, size_t length, void (*func)(T&)) {
    for (size_t i = 0; i < length; ++i) {
        func(array[i]);
    }
}

// const reference of T
// is efficient because it does not copy the value.
template <typename T>
void iter(const T* array, size_t length, void (*func)(const T&)) {
    for (size_t i = 0; i < length; ++i) {
        func(array[i]);
    }
}

#endif /* ITER_HPP */