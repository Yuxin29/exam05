#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() 
    : tree_bag(), searchable_bag() {
}

searchable_tree_bag::searchable_tree_bag(const searchable_tree_bag &src) 
    : tree_bag(src), searchable_bag(src) {
}

searchable_tree_bag &searchable_tree_bag::operator=(const searchable_tree_bag &src) {
    if (this != &src) {
        tree_bag::operator=(src);
        searchable_bag::operator=(src);
    }
    return *this; 
}

searchable_tree_bag::~searchable_tree_bag() {
}

//private:
bool searchable_tree_bag::search_tree(tree_bag::node* current, int value) const{
    if (current == nullptr)
        return false;
    else if (current->value == value) 
        return true;
    else
        return (search_tree(current->l, value) || search_tree(current->r, value));
}

//public: here is the searching part 
bool searchable_tree_bag::has(int value) const {
    return search_tree(root, value);
}