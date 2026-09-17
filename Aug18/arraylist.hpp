#include "list.hpp"
#include <iostream>
#include <cstdlib>
using namespace std;

class ArrayList : public List {
	public:
	int _size; 
	int capacity; 
	int* array; 
	
	ArrayList() {
		_size = 0; 
		capacity = 5; 
		array = (int*) calloc(sizeof(int) , capacity); 
	}
	~ArrayList() {
		cout << "Destructor" << endl;
		delete array;
	}
	
	int size() {
		return _size;
	}
	int get(int pos) {
		return array[pos-1];
	}
	void addFirst(int n) {
		for (int i = size()-1; i >= 0; i--) {
			array[i+1] = array[i];
		}
		array[0] = n;
		_size++;
	}
	
	void add(int n) {
		if (_size == capacity) {
			capacity *= 1.5;
//			cout << "Reallocating to " << capacity << endl;
			array = (int*) realloc(array, capacity * sizeof(int));
		}
		array[_size++] = n;
	}
	
	void print() {
		cout << "Size: " << _size << " / " << capacity << endl;
		for (int i = 0; i < capacity; i++) {
			cout << array[i] << " ";
		}
		cout << endl;
	}
};
