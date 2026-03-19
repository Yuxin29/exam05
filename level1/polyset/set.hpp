#pragma once

#include "searchable_bag.hpp"

class set {
private:
    bag *b;

public:
    set();
    set(const set &);
    set &operator=(const set &);   
    ~set();
    
    void insert(int);
    void insert(int *array, int size);
    void print() const;
    void clear();
    bool has(int) const;

    bag &get_bag() const;
}