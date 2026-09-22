#include "list.hpp"
#include "node.hpp"
#include <iostream>
using namespace std;

class DoublyLL : public List {
	node head, tail;
	int size;
	
	public:
	DoublyLL() {
		head.next = &tail;
		tail.prev = &head;
		size = 0;
	}
	
	private:
	void addBetween(int num, node* pred, node* succ) {
		node* n = new node(num, succ, pred);
		pred->next = n;
		succ->prev = n;
		size++;
	}
		
	void add(int num) { // addLast
		addBetween(num, tail.prev, &tail);
	}
	void addFirst(int num) {
		
	}
	int removeAt(int pos) {
		return 0;
	}
	int removeFirst() {
		return 0;
	}
	int removeLast() {
		
	}
	
	void print() {
		node* curr = head.next;
		cout << "From HEAD: ";
		while (curr != &tail) {
			cout << curr->elem << "->";
			curr = curr->next;
		}
		cout << "NULL" << endl << "From TAIL: NULL";
		curr = tail.prev;
		while (curr != &head) {
			cout << "<-" << curr->elem;
			curr = curr->prev;
		}
		cout << endl;
	}
};
