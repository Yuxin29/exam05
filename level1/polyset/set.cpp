#include "set.hpp"

set::set() : b(new bag()) {}

set::set(const set &other) : b(new bag(*other.b)) {}

set &set::operator=(const set &other) {
    if (this != &other) {
        delete b;
        b = new bag(*other.b);
    }
    return *this;
}

set::~set() {
    delete b;
}

void set::insert(int value) {
    b->insert(value);
}

void set::insert(int *array, int size) {
    for (int i = 0; i < size; i++) {
        insert(array[i]);
    }
}

void set::print() const {
    b->print();
}

void set::clear() {
    b->clear();
}

bool set::has(int value) const {
    return b->has(value);
}

bag &set::get_bag() const {
    return *b;
}

    void insert(int *array, int size);
    void print() const;
    void clear();
    bool has(int) const;

    bag &get_bag() const;
