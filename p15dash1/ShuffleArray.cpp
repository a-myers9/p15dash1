// ShuffleArray.cpp - Anna Myers - 10 Decemeber 2026
// Description: Program that implements and tests the following function
// Use Fisher-Yates shuffle

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function Prototypes
void randomize(int arr[], int size);

const int MAX_SIZE = 75;

int main() {
	srand(time(0));
	int ArraySize;
	int myArray[MAX_SIZE];

	while (true) {
		cout << "Enter the array size (0 to quit): ";
		cin >> ArraySize;

		if (ArraySize == 0) {
			break;
		}
		else if (ArraySize > 75 || ArraySize < 0) {
			cout << "Size must be between 1 and 75" << endl;
		}
		else if (ArraySize >= 1 || ArraySize <= 75) {
			// display initial ordered array
			cout << "Before: ";
			for (int i = 0; i < ArraySize; i++) {
				myArray[i] = i + 1;
				cout << myArray[i] << " ";
			}
			cout << endl;

			// Shuffle array
			randomize(myArray, ArraySize);

			// Display shuffled array
			cout << "After: ";
			for (int i = 0; i < ArraySize; i++) {
				cout << myArray[i] << " ";
			}
			cout << endl;
		}
	}
}


// Function def
// Randomize the values and then swap
void randomize(int arr[], int size) {
	for (int i = 0; i < size; i++) {
		int tempVal = arr[i];
		int tempHold = rand() % size;
		arr[i] = arr[tempHold];
		arr[tempHold] = tempVal;
	}
}





