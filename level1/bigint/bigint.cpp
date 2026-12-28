
#include "bigint.hpp"

// Addition
bigint bigint::operator+(const bigint& other) const
{
    int i = str.size() - 1;
    int j = other.str.size() - 1;
    int carry = 0;
    std::string result;

    while (i >= 0 || j >= 0 || carry)
    {
        int sum = carry;

        if (i >= 0)
            sum += str[i--] - '0';

        if (j >= 0)
            sum += other.str[j--] - '0';

        result = char(sum % 10 + '0') + result;
        carry = sum / 10;
    }

    bigint res;
    res.str = result;
    return res;
}

// Addition assignment
bigint& bigint::operator+=(const bigint& other)
{
    *this = *this + other;
    return *this;
}

// Prefix increment: ++b
bigint& bigint::operator++()
{
    *this += bigint(1);
    return *this;
}

// Postfix increment: b++
bigint bigint::operator++(int)
{
    bigint temp(*this);
    ++(*this);
    return temp;
}

// Left digit shift
bigint bigint::operator<<(unsigned int n) const
{
    bigint res(*this);

    if (str != "0")
        res.str.append(n, '0');

    return res;
}

// Right digit shift
bigint bigint::operator>>(unsigned int n) const
{
    bigint res;

    if (n >= str.size())
        return res;

    res.str = str.substr(0, str.size() - n);
    return res;
}

// Left shift assignment
bigint& bigint::operator<<=(unsigned int n)
{
    if (str != "0")
        str.append(n, '0');

    return *this;
}

// Right shift assignment
bigint& bigint::operator>>=(unsigned int n)
{
    if (n >= str.size())
        str = "0";
    else
        str = str.substr(0, str.size() - n);

    return *this;
}

// Shift using another bigint
bigint bigint::operator<<(const bigint& other) const
{
    unsigned int n = std::stoul(other.str);
    return *this << n;
}

bigint bigint::operator>>(const bigint& other) const
{
    unsigned int n = std::stoul(other.str);
    return *this >> n;
}

bigint& bigint::operator<<=(const bigint& other)
{
    unsigned int n = std::stoul(other.str);
    return *this <<= n;
}

bigint& bigint::operator>>=(const bigint& other)
{
    unsigned int n = std::stoul(other.str);
    return *this >>= n;
}

// Equality
bool bigint::operator==(const bigint& other) const
{
    return str == other.str;
}

// Not equal
bool bigint::operator!=(const bigint& other) const
{
    return str != other.str;
}

// Less than
bool bigint::operator<(const bigint& other) const
{
    if (str.size() != other.str.size())
        return str.size() < other.str.size();

    return str < other.str;
}

// Greater than
bool bigint::operator>(const bigint& other) const
{
    if (str.size() != other.str.size())
        return str.size() > other.str.size();

    return str > other.str;
}

// Less than or equal
bool bigint::operator<=(const bigint& other) const
{
    return !(*this > other);
}

// Greater than or equal
bool bigint::operator>=(const bigint& other) const
{
    return !(*this < other);
}

// Output operator
std::ostream& operator<<(std::ostream& output, const bigint& obj)
{
    output << obj.getStr();
    return output;
}
