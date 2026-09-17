struct Point {
	int x, y;
	char* a, b, c;
	int z;
	
	Point* midpoint(Point* other) {
		Point* mid = new Point;
		mid->x = (other->x + x) / 2;
		mid->y = (other->y + y) / 2;
		return mid;
	}
};
