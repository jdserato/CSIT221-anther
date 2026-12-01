#include "edge.hpp"
#include <stdexcept>
using namespace std;

class Heap {
	Edge** array;
	int size;
	int cap;
	
	int parent(int i) {
		return (i - 1) / 2;
	}
	int left(int i) {
		return 2 * i + 1;
	}
	int right(int i) {
		return left(i) + 1;
	}
	void swap(int i, int j) {
		Edge* temp = array[i];
		array[i] = array[j];
		array[j] = temp;
	}
	
	public:
	Heap() {
		cap = 5;
		size = 0;
		array = (Edge**) calloc(sizeof(Edge*), cap);
	}
	void insert(Edge* e) {
		if (cap == size) {
			cap *= 1.5;
			array = (Edge**) realloc(array, sizeof(Edge*) * cap);
		}
		array[size++] = e;
		int index = size-1;
		while (index > 0) {
			int par = parent(index);
			if (e->wei < array[par]->wei) {
				swap(index, par);
				index = par;
			} else {
				break;
			}
		}
	}
	Edge* removeMin() {
		if (size == 0) {
			throw logic_error("Heap is empty");
		}
		Edge* tmp = array[0];
		array[0] = array[--size];
		int index = 0;
		while (left(index) < size) {
			if (right(index) < size) {
				int l = left(index);
				int r = right(index);
				if (array[l]->wei <= array[r]->wei && array[l]->wei < array[index]->wei) {
					swap(l, index);
					index = l;
				} else if (array[r]->wei < array[l]->wei && array[r]->wei < array[index]->wei) {
					swap(r, index);
					index = r;
				} else {
					break;
				}
			} else {
				int l = left(index);
				if (array[l]->wei < array[index]->wei) {
					swap(l, index);
					index = l;
				} else {
					break;
				}
			}
		}
		return tmp;
	}
};
