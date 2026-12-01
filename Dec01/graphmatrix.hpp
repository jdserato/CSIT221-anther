#include "graph.hpp"
#include "heap.hpp"
#include <iostream>
using namespace std;

class GraphMatrix : public Graph {
	char s_vertices[10];
	int num_vert;
	int** matrix;
	
	public:
	GraphMatrix() {
		matrix = (int**) calloc(sizeof(int*), 10);
		for (int i = 0; i < 10; i++) {
			matrix[i] = (int*) calloc(sizeof(int), 10);
		}
		num_vert = 0;
	}
	private:
	int get_index(char v) {
		for (int i = 0; i < num_vert; i++) {
			if (v == s_vertices[i]) {
				return i;
			}
		}
		return -1;
	}
	void insertVertex(char x) {
		s_vertices[num_vert++] = x;
	}
	void insertEdge(char o, char d, int w) {
		int ind_o = get_index(o);
		int ind_d = get_index(d);
		matrix[ind_o][ind_d] = w;
		matrix[ind_d][ind_o] = w;
	}
	int prim_jarnik(char o) {
		int total = 0;
		bool* cloud = (bool*) calloc(sizeof(bool), num_vert);
		int sel = get_index(o);
		Heap* heap = new Heap();
		while (true) {
			cloud[sel] = true;
			for (int i = 0; i < num_vert; i++) {
				if (matrix[sel][i] != 0 && !cloud[i]) {
					heap->insert(new Edge(s_vertices[sel], s_vertices[i], matrix[sel][i]));
				} 
			}
			Edge* e = nullptr;
			try {
				e = heap->removeMin();
				while (cloud[get_index(e->d)]) {
					e = heap->removeMin();
				}
			} catch (exception& e) {
				break;
			}
			e->print();
			total += e->wei;
			sel = get_index(e->d);
		}
		return total;
	}
	int kruskal() {
	}
	void print() {
		cout << "\t";
		for (int i = 0; i < num_vert; i++) {
			cout << s_vertices[i] << "\t";
		}
		cout << endl;
		for (int i = 0; i < num_vert; i++) {
			cout << s_vertices[i] << "\t";
			for (int j = 0; j < num_vert; j++) {
				cout << matrix[i][j] << "\t";
			}
			cout << endl;
		}
		cout << endl;
	}
};
