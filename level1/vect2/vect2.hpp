#pragma once

#include <iostream>

class vect2{
private:
    int x, y;

public:
    //constructor
    vect2() : x(0), y(0) {}
    vect2(int x, int y) : x(x), y(y) {}
    vect2(const vect2& other) : x(other.x), y(other.y) {}

    //calculator : It must support addition, substraction and multiplication by a scalar (such as the expression (vect2(2,2) * 2 == vect2(4,4)) is true).
    vect2 operator+(const vect2& other) const 
    {
        return vect2(x + other.x, y + other.y);
    }

    vect2 operator-(const vect2& other) const {
        return vect2(x - other.x, y - other.y);
    }

    vect2 operator*(int scalar) const {
        return vect2(x * scalar, y * scalar);
    }

    vect2& operator+=(const vect2& other) {
        x += other.x;
        y += other.y;
        return *this;
    }

    vect2& operator-=(const vect2& other) {
        x -= other.x;
        y -= other.y;
        return *this;
    }

    vect2& operator*=(int scalar) {
        x *= scalar;
        y *= scalar;
        return *this;
    }

    //reverse
    vect2 operator-() const {
        return vect2(-x, -y);
    }

    //PRE-increment / decrement
    vect2& operator++() {
        ++x;
        ++y;
        return *this;
    }

    vect2& operator--() {
        --x;
        --y;
        return *this;
    }

    // post increment / decrement: implemented in cpp
    vect2 operator++(int);
    vect2 operator--(int);

    //compare
    bool operator==(const vect2& other) const {
        return (x == other.x && y == other.y);
    }

    bool operator!=(const vect2& other) const {
        return !(*this == other);
    }

    // accessor
    // the operator [] can be used to access the component of your vector (with 0 and 1), no bound checking is required.
    int& operator[](int i) {
        return (i == 0) ? x : y;
    }

    const int& operator[](int i) const {
        return (i == 0) ? x : y;
    }
};

// multiplication with scalar on the left
inline vect2 operator*(int scalar, const vect2& v) {
    return v * scalar;
}

// Your function must be printable with the << operator such as:
//         std::cout << v << std::endl;
// produce the same output as:
//         std::cout << "{" << v[0] << ", " << v[1] << "}" << std::endl;
std::ostream& operator<<(std::ostream& os, const vect2& v);