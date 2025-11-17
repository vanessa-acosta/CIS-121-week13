#include<iostream>
#include<iomanip>
#include<string>
#include<vector>
using namespace std;

struct Student {
	string first;
	string last;
	char code;
	double credits;
	double tuition;
};

double compute_tuition(char code, double credits) {
	double cost;
	if (code == 'I' || code == 'i')
		cost = 250.00;
	else
		cost = 500.00;
	return credits * cost;
}

void display_students(const vector<Student>& list) {
	for (const Student& s : list) {
		cout << "\nStudent: " << s.first << " " << s.last << endl;
		cout << "District code: " << s.code << endl;
		cout << "Credits: " << s.credits << endl;
		cout << "Tuition owed: $" << s.tuition << endl;
		cout << "----------------------";
	}
}

int main() {
	vector<Student> list;
	Student temp;

	cout << fixed << showpoint << setprecision(2);

	cout << "Enter student first name, last name, district code (I/O), and credits.\n";
	cout << "Press Ctrl+Z at any time to stop.\n\n";

	while (cin >> temp.first >> temp.last >> temp.code >> temp.credits) {
		temp.tuition = compute_tuition(temp.code, temp.credits);
		list.push_back(temp);

		cout << "\nEnter next student (Ctrl+Z to stop): ";
	}


	cout << "\n\n--- Student Tuition Report ---\n";
	display_students(list);

	cout << "\nTotal number of students: " << list.size() << endl;

	return 0;
}