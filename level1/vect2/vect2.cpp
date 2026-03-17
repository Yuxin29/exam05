#include "vect2.hpp"

//constructor
vect2::vect2()
    :x(0), y(0) { }

vect2::vect2(int x, int y)
    :x(x), y(y) { }

vect2::vect2(const vect2& other)
    :x(other.x), y(other.y){ }

//calculator 
//It must support addition, substraction and multiplication by a scalar (such as the expression (vect2(2,2) * 2 == vect2(4,4)) is true).
vect2 vect2::operator+(const vect2& other){
    return vect2(x + other.x, y + other.y);
}

vect2 vect2::operator-(const vect2& other){
    return vect2(x - other.x, y - other.y);
}

vect2 vect2::operator*(int scalar){
    return vect2(x * scalar, y * scalar);
}

vect2& vect2::operator+=(const vect2& other){
    x += other.x;
    y += other.y;
    return *this;
}

vect2& vect2::operator-=(const vect2& other){
    x -= other.x;
    y -= other.y;
    return *this;
}

vect2& vect2::operator*=(int scalar){
    x *= scalar;
    y *= scalar;
    return *this;
}

//reverse
vect2 vect2::operator-() const{
    return vect2(-x, -y);
}
    
//increment / decrement
//pre
vect2& vect2::operator++(){
    x++;
    y++;
    return *this;
}

vect2& vect2::operator--(){
    x--;
    y--;
    return *this;
}

//post
vect2 vect2::operator++(int){
    vect2 res(*this);
    x++;
    y++;
    return res;
}

vect2 vect2::operator--(int){
    vect2 res(*this);
    x--;
    y--;
    return res;
}

//compare
bool vect2::operator==(const vect2& other) const{
    return (x == other.x && y == other.y);
}

bool vect2::operator!=(const vect2& other) const{
    return !(x == y);
}

// accessor
// the operator [] can be used to access the component of your vector (with 0 and 1), 
// no bound checking is required.
int& vect2::operator[](int i){
    if (i = 0)
        return x;
    else
        return y;
}

const int& vect2::operator[](int i) const{
    if (i = 0)
        return x;
    else
        return y;
}

std::ostream& operator<<(std::ostream& os, const vect2& v){
    os << "{ " << v[0] << ", " << v[1] << " }";
    return os;
}