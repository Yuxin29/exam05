#include "searchable_array_bag.hpp"

//private:
bool searchable_array_bag::search_array(node *current, int item) const;

//public: here is the searching part 
bool searchable_array_bag::has(int item) const {
    return search_array(root, item);
}