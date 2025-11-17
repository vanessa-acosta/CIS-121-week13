#include<iostream>
#include<string>
using namespace std;

void display_data(string make[], string model[], int size);

int main() {
	int size;

	cout << "How many cars do you want to enter? ";
	cin >> size;

	string* make = new string[size];
	string* model = new string[size];

	cout << "\nEnter the make and model for each car:\n";
	for (int i = 0; i < size; i++) {
		cout << "Car " << (i + 1) << " make: ";
		cin >> make[i];
		cout << "Car " << (i + 1) << " model: ";
		cin >> model[i];
	}

	cout << "\nHere are the cars you entered:\n";
	display_data(make, model, size);

	delete[] make;
	delete[] model;

	return 0;

}

void display_data(string make[], string model[], int size) {
	for (int i = 0; i < size; i++) {
		cout << make[i] << " " << model[i] << endl;
	}
}