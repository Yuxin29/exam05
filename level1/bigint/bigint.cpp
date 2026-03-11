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
// +     1
// -------
//    1000
bigint bigint::operator+(const bigint& other)const{

}

bigint& bigint::operator+=(const bigint& other){

}

// increments
bigint& operator++(); // ++x
bigint operator++(int); // x++

// shift with num
bigint operator<<(unsigned int n)const;
bigint operator>>(unsigned int n)const;
bigint& operator<<=(unsigned int n);
bigint& operator>>=(unsigned int n);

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