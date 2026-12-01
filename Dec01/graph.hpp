class Graph { // ADT
	public:
	virtual void insertVertex(char) = 0;
	virtual void insertEdge(char, char, int) = 0;
	virtual int prim_jarnik(char) = 0;
	virtual int kruskal() = 0;
	virtual void print() = 0;
};
