#pragma once

class searchable_tree_bag : public array_bag, public searchable_bag {
private:
    bool search_tree(node *current, int item) const;

public:
    searchable_tree_bag();
    searchable_tree_bag(const searchable_tree_bag &);
    searchable_tree_bag &operator=(const searchable_tree_bag &);
    ~searchable_tree_bag();

        //here is the searching part 
    bool has(int) const;
}