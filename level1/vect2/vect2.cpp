#include "vect2.hpp"

//post increment
vect2 vect2::operator++(int) {
    vect2 res(*this);
    ++(*this);
    return res;
}

//post decrement
vect2 vect2::operator--(int) {
    vect2 res(*this);
    --(*this);
    return res;
}

std::ostream& operator<<(std::ostream& os, const vect2& v) {
    os << "{" << v[0] << ", " << v[1] << "}";
    return os;
}
