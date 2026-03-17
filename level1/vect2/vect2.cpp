#include "vect2.hpp"

//constructor
vect2::vect2()
    :x(0), y(0) {
}

vect2::vect2(int x, int y)
    :x(x), y(y) {
}

vect2::vect2(const vect2& other)
    x(other.x), y(other.y){
}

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

}

vect2& vect2::operator-=(const vect2& other){

}

vect2& vect2::operator*=(int scalar){

}

//compare
bool vect2::operator==(const vect2& other) const{
    return (x == other.x && y == other.y);
}

bool vect2::operator!=(const vect2& other) const{
    return !(x == y);
}