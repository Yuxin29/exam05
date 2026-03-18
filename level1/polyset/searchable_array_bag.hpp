#pragma once

class searchable_array_bag : public array_bag, public searchable_bag {
private:
    bool search_array(node *current, int item) const;

public:
    searchable_array_bag();
    searchable_array_bag(const searchable_array_bag &);
    searchable_array_bag &operator=(const searchable_array_bag &);
    ~searchable_array_bag();

    //here is the searching part 
    bool has(int) const;
}