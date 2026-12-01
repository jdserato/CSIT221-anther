#include <iostream>
#include "tree.hpp"
using namespace std;
int main(int argc, char** argv) {
	Tree* tree = new Tree();
	node* five = tree->addRoot(5);
	tree->addRoot(50);
	node* one = tree->addChild(five, 1);
	node* seven = tree->addChild(five, 7);
	node* nine = tree->addChild(five, 9);
	node* two = tree->addChild(five, 2);
	node* eight = tree->addChild(one, 8);
	node* three = tree->addChild(one, 3);
	node* four = tree->addChild(nine, 4);
	node* zero = tree->addChild(nine, 0);
	node* six = tree->addChild(four, 6);
	tree->print();
	
	cout << "Depth of 5: " << five->depth() << endl; //0
	cout << "Depth of 6: " << six->depth() << endl;  //3
	return 0;
}
