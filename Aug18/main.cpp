#include <iostream>
#include "arraylist.hpp"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	ArrayList** lists = new ArrayList*[10];
	ArrayList* l;
	for (int j=0; j < 10; j++) {
		l = new ArrayList();
		lists[j] = l;
		for (int i = 1; i <= 2006; i++) {
			l->add(i);
		}
		cout << "Address of l: " << l << endl;
		cout << "Address of l' array" << l->array << endl;
		free(l);
//		l->print();
//		cout << "List Size: " << l->size() << endl;
	}
	return 0;
}
