struct Point {
	int x, y;
	
	Point* midpoint(Point other) {
		// create a point
		Point* p = new Point;
		// calculate and store x
		p->x = (other.x + x) / 2;
		// calculate and store y
		p->y = (other.y + this->y) / 2; 
		// return the point
		return p;
	}
};
