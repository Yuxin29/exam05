#include "bigint.hpp"

// a bignum is an object representing an arbitrary precision number, 
// this is useful when you want to store a number bigger than SIZE_MAX without any loss of precision. 
// This is often achieved by storing an array or a string containing the different "parts" of the number.

// Create a class called bigint that will store an arbitrary precision unsigned integer.
// Your class must support addition, comparison and "digitshift" 
// (like bitshift but instead of shifting the bits you will shift the digits in base 10, 
// e.g.: (42 << 3 == 42000) and (1337 >> 2 == 13)).
// Your bigint must be printable with the << operator (in base 10) 
// and the output should not contain any leading zeros.
// You will find a main in this directory that must work with your class

// type         max         overflow eg,            stored as string
// int
// long
// long long    1.8e19      12345678901234567890   "12345678901234567890"
// size_t

bigint::bigint(){
    str = "0";
}

bigint::bigint(unsigned int num){
    str = std::to_string(num);
}
		
bigint::bigint(const bigint& source){
    str = source.str;
}

std::string bigint::getStr()const{
    return str;
}

bigint& bigint::operator=(const bigint& source){
    if (this != &source)
        str = source.str;
    return *this;
}

// addition
// from right to left
// eg: 
//     999
// +    11
// -------
//    1010
bigint bigint::operator+(const bigint& other)const{
    int i = str.size() - 1;         // 999  2
    int j = other.str.size() - 1;   // 11   1
    int carry = 0;
    std::string res;

    while (i >= 0 || j >= 0 || carry){
        int sum = carry;
        if (i > 0){
            sum += str[i] - '0';
            i--;
        }
        if (j > 0){
            sum += other.str[i] - '0';
            j--;
        }
        res = char(sum % 10 + '0') + res;
        carry = sum / 10;
    }
    
    bigint r;
    r.str = res;
    return r;
}

bigint& bigint::operator+=(const bigint& other){
    *this = *this + other;
    return *this;
}

// increments
// ++x
bigint& bigint::operator++(){
    *this += bigint(1);
    return *this;
}

// x++
bigint bigint::operator++(int){
    bigint tmp(*this);
    ++(*this);
    return tmp;
}

// shift with num
// for example 42 << 3 = 42 000
bigint bigint::operator<<(unsigned int n)const{
    if (str == "0")
        return *this;
    bigint r;
    r.str.append(n, '0');
    return r;
}

bigint bigint::operator>>(unsigned int n)const{
    *this = *this << n;
    return *this;
}

bigint& bigint::operator<<=(unsigned int n){
    if (n > str.size())
        return bigint(0);
    bigint r;
    r.str = str.sub(0, str.size() - 0);
    return r;
}

bigint& bigint::operator>>=(unsigned int n){

}

//shift with object
bigint operator<<(const bigint& other)const;
bigint operator>>(const bigint& other)const;
bigint& operator<<=(const bigint& other);
bigint& operator>>=(const bigint& other);

// ==, !=, <, >, <=, >=
bool operator==(const bigint& other) const;
bool operator!=(const bigint& other) const;
bool operator<(const bigint& other) const;
bool operator>(const bigint& other) const;
bool operator<=(const bigint& other) const;
bool operator>=(const bigint& other) const;

// ~bigint();

std::ostream& operator<<(std::ostream& output, const bigint& obj);