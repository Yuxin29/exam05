#include "searchable_tree_bag.hpp"

//private:
bool searchable_tree_bag::search_tree(node *current, int item) const;

//public: here is the searching part 
bool searchable_tree_bag::has(int item) const {
    return search_tree(root, item);
}