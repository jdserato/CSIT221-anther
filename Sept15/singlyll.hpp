#include "list.hpp"
#include "node.hpp"
#include <iostream>
using namespace std;

class SinglyLL : public List {
	node *head, *tail;
	int _size;
	
	public:
	SinglyLL() {
		cout << "Init sll" << endl;
		head = tail = nullptr;
		_size = 0;
	}
	
	void add(int num){ // addLast
		// Step 1/2
		node* n = new node(num);
		// Step 3
		if (size() == 0) {
			head = tail = n;
		} else {
			tail->next = n;
			tail = n;
		}
		// Step 4
		_size++;
	}
	void addFirst(int num) {
		
	}
	void print(){
		cout << "Size: " << size() << endl;
		cout << "Head: " << head->elem << endl;
		cout << "Tail: " << tail->elem << endl;
		node* curr = head;
		while (curr) {
			cout << curr->elem << "->";
			curr = curr->next;
		}
		cout << "NULL" << endl;
	}
	int get(int pos) {
		
	}
	int size() {
		return _size;
	}
};
