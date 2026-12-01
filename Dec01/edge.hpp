#include <iostream>
using namespace std;

struct Edge {
	char o;
	char d;
	int wei;
	
	void print() {
		cout << "(" << o << ", " << d << ") - " << wei << endl;
	}
	
	Edge(char orig, char dest, int weight) : o(orig), d(dest), wei(weight) {}
};
