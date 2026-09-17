#include <iostream>
#include "board.hpp"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */


int main(int argc, char** argv) {
	Scoreboard *board = new Scoreboard();
	entry p1, p2;
	cout << "Enter name: ";
	getline(cin, p1.name);
	cout << "Enter college: ";
	getline(cin, p1.college);
	cout << "Enter score: ";
	cin >> p1.score;
	board->add(p1);
	
	cin.ignore();
	cout << "Enter name: ";
	getline(cin, p2.name);
	cout << "Enter college: ";
	getline(cin, p2.college);
	cout << "Enter score: ";
	cin >> p2.score;
	board->add(p2);
	
	board->print();
}
