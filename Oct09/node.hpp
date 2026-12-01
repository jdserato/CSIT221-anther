struct node {
	int elem; 
	int num_child;
	node* parent;
	node** children;
	
	node(int e) : elem(e), num_child(0), parent(nullptr) {
		children = new node*[5];
	}
	
	int depth() {
		
	}
};
