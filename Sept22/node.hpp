struct node {
	int elem;
	node* next;
	node* prev;
	node() : elem(0), next(NULL), prev(NULL) { }
	node(int e) : elem(e), next(NULL), prev(NULL) { }
	node(int e, node* n, node* p) : elem(e), next(n), prev(p) { }
};
