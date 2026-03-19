#pragma once

#include "searchable_bag.hpp"
#include "array_bag.hpp"

class searchable_array_bag : public array_bag, public searchable_bag {
private:
    bool search_array(int value) const;

public:
    searchable_array_bag();
    searchable_array_bag(const searchable_array_bag &);
    searchable_array_bag &operator=(const searchable_array_bag &);
    ~searchable_array_bag();

    //here is the searching part 
    bool has(int value) const;
}