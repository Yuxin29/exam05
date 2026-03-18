#pragma once

#include "bag.hpp"

//protected: inheritance allows derived classes to access members, but not outside code
//private: only the class itself can access members
//private static: not belong to any instance of the class, but only the class itself can access it
class tree_bag : virtual public bag {
private:
  static void destroy_tree(node *);
  static void print_node(node *);
  static void *copy_node(node *);

protected:
  struct node {
    node *l;
    node *r;
    int value;
  };
  node *tree;

public:
  tree_bag();
  tree_bag(const tree_bag &);
  tree_bag  &operator=(const tree_bag &);
  ~tree_bag();

  node *extract_tree();
  void set_tree(node *);

  virtual void insert(int);
  virtual void insert(int *array, int size);
  virtual void print() const;
  virtual void clear();
};
