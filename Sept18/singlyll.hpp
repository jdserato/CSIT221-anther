#include "list.hpp"
#include "node.hpp"
#include <iostream>
using namespace std;

class SinglyLL : public List {
	node *head, *tail;
	int size;
	
	public:
	SinglyLL() {
		head = tail = NULL;
		size = 0;
	}
	
	private:
	void add(int num) {
		node* n = new node(num);
		if (size == 0) {
			head = n;
		} else {
			tail->next = n;
		}
		tail = n;
		size++;
	}
	void addFirst(int num) {
		node* n = new node(num);
		if (size == 0) {
			tail = n;
		} else {
			n->next = head;
		}
		head = n;
		size++;
	}
	int removeAt(int pos) {
		node* curr = head;
		for (int i = 1; i < pos-1; i++) {
			curr = curr->next;
		}
		node* f = curr->next;
		int ret = f->elem;
		curr->next = f->next;
		free(f);
		size--;
		return ret;
	}
	int removeFirst() {
		node* f = head;
		head = head->next;
		int ret = f->elem;
		free(f);
		size--;
		return ret;
	}
	int removeLast() {
		node* curr = head;
		while (curr->next != tail) {
			curr = curr->next;
		}
		int ret = tail->elem;
		free(tail);
		tail = curr;
		tail->next = nullptr;
		size--;
		return ret;
	}
	
	void print() {
		node* curr = head;
		while (curr) {
			cout << curr->elem << "->";
			curr = curr->next;
		}
		cout << "NULL" << endl;
	}
};
