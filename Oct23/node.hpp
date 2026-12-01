#include <iostream>
using namespace std;

struct node{
	string elem;
	node* left;
	node* right;
	node* parent;
	
	node(string e) : elem(e), left(nullptr), right(nullptr), parent(nullptr) { }
	node(string e, node* p) : elem(e), left(nullptr), right(nullptr), parent(p) { }
};
