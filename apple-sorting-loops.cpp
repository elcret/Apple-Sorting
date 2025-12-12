//lab 14 apple sorting
//elizabeth cret 10/15/2025

#include <iostream>
using namespace std;

int main() {
	int n; //number of apples
	int size; //size of apple
	int largeCount = 0; //counter for big apples
	int smallCount = 0; //counter for small apples

	cout << "Enter the number of apples you have: "; //ask how many apples they have 
	cin >> n;

	for (int i = 1; i <= n; i++) { //use for loop to ask them for the size for as many apples as they entered
		cout << "Enter the size for apple " << i << ": " << endl;
		cin >> size;

		if (size >= 5) { //sorting the apples to see if they are big and it adds it to the large counter
			largeCount++;
		}
		else {
			smallCount++; //if they arent big then they are small and it adds it to the small counter
		}
	}
	cout << "You have " << largeCount << " big apples!" << endl;
	cout << "You have " << smallCount << " small apples!" << endl;
	return 0;
}
