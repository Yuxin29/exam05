#pragma once

#include <iostream>
#include <string>

class bigint
{
private:
    std::string str;

public:
    // Constructors
    bigint() : str("0") {}
    bigint(unsigned int num) : str(std::to_string(num)) {}
	// Copy constructor
    bigint(const bigint& source) : str(source.str) {}
    // Assignment operator
    bigint& operator=(const bigint& source)
    {
        if (this != &source)
            str = source.str;
        return *this;
    }

    // Getter
    std::string getStr() const {	return str; }

    // Addition
    bigint operator+(const bigint& other) const;
    bigint& operator+=(const bigint& other);

    // Increment
    bigint& operator++();
    bigint operator++(int);

    // Digit shift
    bigint operator<<(unsigned int n) const;
    bigint operator>>(unsigned int n) const;
    bigint& operator<<=(unsigned int n);
    bigint& operator>>=(unsigned int n);

    bigint operator<<(const bigint& other) const;
    bigint operator>>(const bigint& other) const;
    bigint& operator<<=(const bigint& other);
    bigint& operator>>=(const bigint& other);

    // Comparison
    bool operator==(const bigint& other) const;
    bool operator!=(const bigint& other) const;
    bool operator<(const bigint& other) const;
    bool operator>(const bigint& other) const;
    bool operator<=(const bigint& other) const;
    bool operator>=(const bigint& other) const;
};

std::ostream& operator<<(std::ostream& output, const bigint& obj);