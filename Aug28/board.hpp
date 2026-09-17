#include "entry.hpp"
#include <iostream>
using namespace std;
class Scoreboard {
	entry board[5];
	int size = 0;
	
	public:
	bool add(entry e) {
		board[size++] = e;
	}
	
	void print() {
		for (int i = 0; i < 5; i++) {
			if (i < size) {
				entry* e = board+i;
				cout << (i+1) << ". " << e->name << " (" <<
					e->college << ") - " << e->score << endl;
			} else {
				cout << (i+1) << ". (none)" << endl;
			}
		}
	}
};
