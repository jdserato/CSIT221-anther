#include <iostream>
#include "tree.hpp"
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Tree* tree = new Tree();
	node* times = tree->addRoot("*");
	tree->addRoot("*");
	node* plus = tree->addLeft(times, "+");
	node* four = tree->addLeft(plus, "4");
	node* minus = tree->addRight(plus, "-");
	node* nine = tree->addLeft(minus, "9");
	node* seven = tree->addRight(minus, "7");
	node* two = tree->addRight(times, "2");
	tree->print();
	return 0;
}
