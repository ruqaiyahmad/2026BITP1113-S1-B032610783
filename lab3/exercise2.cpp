#include <iostream>
#include <string>
using namespace std;

int main() {
	string cakeType;
	int length, width, panArea, bigSlice;
	double smallPrice, bigPrice;
	cout << "Enter cake type: ";
	cin >> cakeType;
	getline(cin, cakeType);
	cout << "Enter length of pan: ";
	cin >> length;
	cout << "Enter width of pan: ";
	cin >> width;

	panArea = length * width;
	bigSlice = panArea / 4;
	smallPrice = panArea * 0.5;
	bigPrice = bigSlice * 0.9;
	cout << "\n----------------------------------------------" << endl;
	cout << "\t\tSummary\n\tCake Type : " << cakeType << endl;
	cout << "\tPan Dimension : " << length << "X" << width << endl;
	cout << "------------------------------------------------" << endl;
	cout << "Type\t\t" << "Number of Slices\t" << "Price" << endl;
	cout << "------------------------------------------------" << endl;
	cout << "Small Slice\t\t" << panArea << "\t\tRM" << smallPrice << endl;
	cout << "Big Slice\t\t" << panArea << "\t\tRM" << bigPrice << endl;
	return 0;
}