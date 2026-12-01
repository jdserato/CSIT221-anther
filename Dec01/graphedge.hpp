#include "heap.hpp"
#include "graph.hpp"
#include <iostream>
using namespace std;

class GraphEdge : public Graph {
	
	public:
	GraphEdge() {
		num_vert = 0;
		num_edges = 0;
		s_edges = (Edge**) calloc(sizeof(Edge*), 90);
	}
	
	void insertVertex(char x){
		s_vertices[num_vert++] = x;
	}
	void insertEdge(char o, char d, int w){
		s_edges[num_edges++] = new Edge(o, d, w);
	}
	int prim_jarnik(char v){
		return -1;
	}
	// FIELDS
	char s_vertices[10];
	int num_vert;
	Edge** s_edges;
	int num_edges;
	
	int get_index(char v) {
		for (int i = 0; i < num_vert; i++) {
			if (v == s_vertices[i]) {
				return i;
			}
		}
		return -1;
	}
	
	int kruskal(){
		Heap* heap = new Heap();
		for (int i = 0; i < num_edges; i++) {
			heap->insert(s_edges[i]);
		}
		int* cloud = (int*) calloc(sizeof(int), num_vert);
		int total = 0;
		for (int i = 1; i < num_vert; i++) {
			Edge* e = heap->removeMin();
			while (cloud[get_index(e->d)] == cloud[get_index(e->o)]) {
				if (cloud[get_index(e->d)] == 0) {
					break; 
				}
				e = heap->removeMin(); 
			}
			changeAll(cloud, e->d, i);
			changeAll(cloud, e->o, i);
			total += e->wei;
			e->print();
		}
		return total;
	}
	void changeAll(int* array, char c, int newVal) {
		int index = get_index(c);
		int oldVal = array[index];
		if (oldVal == 0) {
			array[index] = newVal;
		} else {
			for (int i = 0; i < num_vert; i++) {
				if (array[i] == oldVal) {
					array[i] = newVal;
				}
			}
		}
	}
	void print(){
		for (int i = 0; i < num_edges; i++) {
			s_edges[i]->print();
		}
	}
};
