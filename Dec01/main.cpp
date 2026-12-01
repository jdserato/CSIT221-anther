#include <iostream>
#include "graphedge.hpp"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Graph* graph = new GraphEdge();
	graph->insertVertex('r');
	graph->insertVertex('s');
	graph->insertVertex('t');
	graph->insertVertex('u');
	graph->insertVertex('v');
	graph->insertVertex('w');
	graph->insertVertex('x');
	graph->insertVertex('y');
	graph->insertVertex('z');
	graph->insertEdge('s', 'y', 4);
	graph->insertEdge('t', 'y', 8);
	graph->insertEdge('s', 'r', 2);
	graph->insertEdge('r', 't', 1);
	graph->insertEdge('s', 'v', 3);
	graph->insertEdge('x', 'u', 2);
	graph->insertEdge('r', 'u', 6);
	graph->insertEdge('v', 'x', 4);
	graph->insertEdge('u', 'w', 1);
	graph->insertEdge('w', 'z', 8);
	graph->print();
	cout << "Total Weight: " << graph->kruskal() << endl;
	return 0;
}
