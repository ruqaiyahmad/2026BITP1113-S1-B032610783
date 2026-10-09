#include <iostream>
using namespace std;

int main() {
	double radius; // declare variable
	double area; // declare variable
	cout << "Enter the radius : "; // instructiuon to user
	cin >> radius; // receive the input

	area = 3.142 * radius * radius; // calculate the area

	cout << "This area is " << area << endl; // display area
	return 0;
}